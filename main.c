#include <stdio.h>

int main() {
  double d, S;
  scanf("%lf",&d);
  if(d<=1)
    S=d*15000;
  else if(d<=5)
    S=d*15000+(d-1)*13000;
  else if(d>5)
    S=d*15000+4*13000+(d-5)*11000;
  printf("%d\n",(int)S);
  return 0;
}