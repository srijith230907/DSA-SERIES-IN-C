#include<stdio.h>
#include<stdlib.h>
int evenodd(int);
int main()
{
  int num,flag;
printf("Enter the number:");
scanf("%d",&num);
flag = evenodd(num);
if(flag==1)
  printf("\n The number is Even");
else
  printf("\n The number is odd");
return 0;
}
int evenodd(int a)
{
  if(a%2==0)
    return 1;
else
    return 0;
}
