#include<stdio.h>
#include<stdlib.h>
int main()
{
  int a,i,flag=0;
printf("Enter any number:");
scanf("%d",&a);
for(i=2;i<a/2;i++)
{
  if(a%i==0)
  {
flag=1;
break;
  }  
}
if(flag==1)
  printf("Prime Number");
else
  printf("Composite Number");
return 0;
}
