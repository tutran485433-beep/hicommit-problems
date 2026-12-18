#include <stdio.h>

int main() {
  int a,b;
  int ucln;
  int i=1;
  scanf("%d %d",&a,&b);
  if(a==0)
    ucln=b;
  else if(b==0)
    ucln=a;
  else
  {
    while(i<=a || i<=b)
      {
        if(a%i==0 && b%i==0)
          ucln=i;
        i++; 
      }
  }
  printf("%d",ucln);
  return 0;
}