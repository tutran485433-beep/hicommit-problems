#include <stdio.h>
void swap(int *a, int *b);
void sort3(int *a, int *b,int *c);
int main() {
  int a,b,c;
  scanf("%d %d %d",&a,&b,&c);
  sort3(&a,&b,&c); //neu goi nguyen cum nay trong print=> chi tinh la 1 %d
  printf("%d %d %d",a,b,c);
  return 0;
}
void swap (int *a,int *b)
{
  int temp=*a;
  *a=*b;
  *b=temp;   
}
void sort3(int *a, int *b,int *c)
{
  if(*a>*b)
    swap(a,b);
  if(*a>*c)
    swap(a,c);
  if(*b>*c)
  {
    swap(b,c);
  }
}