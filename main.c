#include <stdio.h>

int main() {
  int n,s=0,i,;
  scanf("%d",&n);
  if(n==0)
    s=1;
  else
  {
    for(i=1;i<=n;i++)
      s=(s*i);
  }
  printf("%d",s);
  return 0;
}