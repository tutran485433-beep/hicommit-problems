#include <stdio.h>

int main() {
  int n,s=0,i,m=1;
  scanf("%d",&n);
  if(n==0)
    s=1;
  else
  {
    for(i=1;i<=n;i++)
      {m=m*i;
      s=s+m;
      }
      
  }
  printf("%d",s);
  return 0;
}