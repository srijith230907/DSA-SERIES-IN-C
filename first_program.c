#include<stdio.h>
int main()
{
  int radius;
  double area;
  printf("Enter the radius of the circle:");
  scanf("%d",&radius);
  area=3.14*radius*radius;
  printf("\nArea of the circle=%.2f",&area);
  return 0;
}
