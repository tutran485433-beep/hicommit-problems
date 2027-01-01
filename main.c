#include <stdio.h>
double average(int a,int b, int c);
int main() {
  int a,b,c;
  scanf("%d %d %d",&a,&b,&c);
  printf("%.1lf",average(a,b,c));
  return 0;
}
double average(int a, int b, int c)
{
  double t;
  t=(double)(a+(2*b)+(3*c))/6;
  return t;
}