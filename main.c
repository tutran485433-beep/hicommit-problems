#include <stdio.h>

int main() {
  float h, w, BMI;
  scanf("%f %f", &h, &w);
  BMI=w/((h/100)*(h/100));
  if(BMI<18.5)
    printf("UNDERWEIGHT\n");
  else if(BMI>=18.5 && BMI<25)
    printf("NORMAL\n");
  else if(BMI>=25 && BMI<30)
    printf("OVERWEIGHT\n");
  else if(BMI >= 30)
    printf("OBESE\n");
  return 0;
}