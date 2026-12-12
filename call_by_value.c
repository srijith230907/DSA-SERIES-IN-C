#include<stdio.h>
#include<stdlib.h>
void add(int n);
int main()
{
  int num=2;
printf("\nValue before the function:%d",num);
add(num);
printf("\nValue after the function:%d",num);
return 0;
}
void add(int n)
{
  n=n+10;
printf("Value in the function:%d",n);
}
