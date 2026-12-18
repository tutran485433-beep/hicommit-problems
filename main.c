#include <stdio.h>

int main() {
  int n,i;
  scanf("%d",&n);
  if(n<2)
    printf("NO");
  else
  {
    int t=0;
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
  else
    printf("YES");
  return 0;
}