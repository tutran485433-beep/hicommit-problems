#include <stdio.h>

int main() {
  int d, m, y;
  scanf("%d %d %d", &d,&m,&y);
  if(m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12)
    d=31;
  else if(m==4 ||m==6 || m==9|| m==11)
    d=30;
  else
    if(y%400==0)
      d=29;
    else
      d=28;
  if((m>=1 && m<=12) && (d>=1 && d<=d))
    printf("VALID");
  else 
    printf("INVALID");
  return 0;
}