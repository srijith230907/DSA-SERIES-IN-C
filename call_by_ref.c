#include<stdio.h>
#include<stdlib.h>
void add(int *);
int main()
{
  int num=2;
  printf("\nValue before function:%d",num);
  add(num);
  printf("\nValue after function:%d",num);
  return 0;
}
void add(int*n)
{
  *n=*n+10;
  printf("\nValue in function:%d");
}
