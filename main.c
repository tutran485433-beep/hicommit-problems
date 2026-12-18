#include <stdio.h>

int main() {
  int m,n,i,k;
  scanf("%d %d",&m,&n);
  for(i=1;i<=m;i++)
    {
      for(k=1;k<=n;k++)
        printf("*");
      printf("\n");
    }
  return 0;
}