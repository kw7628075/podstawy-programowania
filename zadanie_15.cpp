https://www.codewars.com/kata/56abc5e63c91630882000057
#include <vector>
using namespace std;
bool check(long num){
  vector<int> x(10 , 0);
  for(; num ; num /= 10)
  {
     x[num % 10] += 1;
     if(x[num % 10] > 1) return false;
  }  
  return true;
}
  
long nextNumb(long val) {
  if(val > 999999999) return -1;
  while(true)
  {
     val++;
     if(val % 2 != 0 && val % 3 == 0 && check(val))
        return val;  
  }  
}
