#include <stdio.h>

int main() {
  float gpa, min;
  int abs;
  scanf("%f %f %d", &gpa, &min, &abs);
  if(abs>3)
    printf("FAIL_ATTENDANCE");
  else if(gpa<4)
    printf("FAIL_SUBJECT");
  if(abs=<3 && gpa>=4)
  {
    if(gpa>=8 && min>=7)
      printf("EXCELLENT");
    else if(gpa>=6.5 && min>=5)
      printf("GOOD");
    else if(gpa>=5 && min>=4)
      printf("PASS");
    else
      printf("FAIL");
  }
  return 0;
}