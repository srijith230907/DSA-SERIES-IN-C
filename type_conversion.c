#include<stdio.h>
int main()
{
  int a;
  float b;
  printf("Enter any integer number:");
  scanf("%d",&a);
  b=(float)a;
  printf("The floating point of %d is %f",&a,&b);
  return 0;
}
