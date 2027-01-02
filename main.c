#include <stdio.h>
int swap(int *a,int *b);
int main() {
  int x,y;
  scanf("%d %d",&x,&y);
  printf("%d %d",swap(&x,&y));
  return 0;
}
int swap(int *a,int *b)
{
  int temp=*a;
  (*a)=*b;
  (*b)=temp;
}