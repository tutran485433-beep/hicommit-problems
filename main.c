#include <stdio.h>

int main() {
  int n,i,k;
  int duong=0,am=0, khong=0;
  scanf("%d",&n);
  int a[n];
  for(i=0;i<n;i++)
    scanf("%d",&a[i]);
  for(k=0;k<n;k++)
    {
      if(a[k]>0)
        duong++;
      else if(a[k]<0)
        am++;
      else
        khong++;
    }
  printf("%d %d %d",duong,am,khong);
  return 0;
}