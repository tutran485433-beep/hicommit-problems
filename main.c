#include <stdio.h>
int increase(int x, int k);
int main() {
  int x,k;
  scanf("%d %d",&x,&k);
  printf("%d %d",x,increase(x,k));
  return 0;
}
int increase(int x, int k)
{
  int kx;
  kx=x+k;
  return kx;
}