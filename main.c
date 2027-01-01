#include <stdio.h>
int isPrime(int x);
void printPrimes(int n);
int main() {
  int n;
  scanf("%d",&n);
  printPrimes(n);
  return 0;
}
int isPrime(int x)
{
  int i;
  for (i=2;i<x;i++)
    {
      if(x%i==0)
      {
        return 0;
      }
    }
  return 1;
}
void printPrimes(int n)
{
  int i;
  if(n<2)
    printf("0");
  else
  {
    int first=1;
    for(i=2;i<=n;i++)
      {
        if(isPrime(i)==1)
          {
            if(first ==1)
            {
              printf("%d ",i);
              first =0;
            }
            else
            {
              printf(" %d",i);
            }
          }
      }
  }
}