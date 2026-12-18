#include <stdio.h>

int main() {
  int n,i;
  int t;
  scanf("%d",&n);
  if(n<2)
    printf("NO");
  else
  {
    t=0;
    for(i=2;i<n;i++)
      {
        if(n%i==0)
        {
          t=1;
          break;
        }
      }
  }
  if(t==1)
    printf("NO");
  else if(t==0)
    printf("YES");
  return 0;
}