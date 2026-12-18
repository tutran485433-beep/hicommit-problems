#include <stdio.h>

int main() {
  int n, s=0, t=0;
  scanf("%d",&n);
  while(n>0)
    {
      t=n%10;
      s+=t;
      n=n//10;
    }
  printf("%d",s);
  return 0;
}