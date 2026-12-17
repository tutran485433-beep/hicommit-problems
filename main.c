#include <stdio.h>

int main() {
  int n,s=1,i;
  scanf("%d",&n);
  if(n==0)
    s=1;
  else
  {
    for(i=0;i<n:i++)
    s=s+(s*i);
  }
  printf("%d",s);
  return 0;
}