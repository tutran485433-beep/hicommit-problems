#include <stdio.h>

int main() {
  int k;
  long long s=1;
  scanf("%d",&k);
  if(k<=50)
  {s=k*1678;}
  else if(k<100)
    s=k*1678+(k-50)*1734;
  else if(k<=200)
    s=(k*1678)+((k-50)*1734)+((k-100)*2014);
  printf("%lld\n",s);
  return 0;
}