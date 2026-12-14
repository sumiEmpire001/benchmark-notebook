#pragma once
#include <algorithm>
#include <cmath>
#include <stdexcept>
#include <vector>
namespace bench {
struct Stats { std::size_t count; double mean,median,minimum,maximum,p50,p90,p95,p99; };
inline double percentile(const std::vector<double>& sorted,double p){
 if(sorted.empty()||p<=0.0||p>1.0) throw std::invalid_argument("invalid percentile");
 const std::size_t rank=static_cast<std::size_t>(std::ceil(p*sorted.size()));
 return sorted[rank-1];
}
inline Stats summarize(const std::vector<double>& input){
 if(input.empty()||input.size()>1000000) throw std::invalid_argument("sample count out of range");
 std::vector<double> v=input; double sum=0.0;
 for(double x:v){if(!std::isfinite(x))throw std::invalid_argument("samples must be finite");sum+=x;if(!std::isfinite(sum))throw std::overflow_error("sum overflow");}
 std::sort(v.begin(),v.end()); const std::size_t n=v.size();
 const double med=n%2?v[n/2]:(v[n/2-1]/2.0+v[n/2]/2.0);
 return {n,sum/n,med,v.front(),v.back(),percentile(v,.50),percentile(v,.90),percentile(v,.95),percentile(v,.99)};
}
}
