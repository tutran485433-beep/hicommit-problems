#include <stdio.h>
int subtract(int a, int b);
int main() {
  int a,b;
  scanf("%d %d",&a,&b);
  printf("%d",subtract(a,b));
  return 0;
}
int subtract(int a, int b)
{
  int s;
  s=a-b;
  return s;
}