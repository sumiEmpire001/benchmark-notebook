#include "benchmark_stats.hpp"
#include <cassert>
#include <limits>
#include <stdexcept>
int main(){
 auto s=bench::summarize({1,2,3,4,100});
 assert(s.count==5&&s.mean==22&&s.median==3&&s.p90==100&&s.p99==100);
 auto e=bench::summarize({2,4}); assert(e.median==3);
 bool bad=false;try{bench::summarize({});}catch(const std::invalid_argument&){bad=true;}assert(bad);
 bad=false;try{bench::summarize({std::numeric_limits<double>::infinity()});}catch(const std::invalid_argument&){bad=true;}assert(bad);
}
