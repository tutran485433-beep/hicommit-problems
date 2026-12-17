#include <stdio.h>

int main() {
  int n,s=1,i;
  scanf("%d",&n);
  if(n>0)
    {
      for(i=1;i<=n;i++)
        s=(s*i);
    }
  printf("%d",s);
  return 0;
}