#include <stdio.h>
int digitSum(int n);
int main() {
  int a,b;
  scanf("%d %d",&a, &b);
  printf("%d %d",digitSum(a),digitSum(b));
  return 0;
}
int digitSum(int n)
{
  int i,s=0;
  if(n==0)
    s=0;
  else
  {
    for(i=0;n>0;i++)
    {
      s=s+(n%10);
      n=n/10;
    }
  }
   return s; 
}