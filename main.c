#include<stdio.h>

int main(){
   long long x, y;
   scanf("%lld %lld",&x,&y);
   long long sum = x+y;
   long long mul=x*y;
  long long sub= x-y;

   printf("%lld + %lld = %lld\n",x, y, x+y);
   printf("%lld * %lld = %lld\n",x,y, x*y );
   printf("%lld - %lld = %lld\n",x,y, x-y);

   return 0;
}