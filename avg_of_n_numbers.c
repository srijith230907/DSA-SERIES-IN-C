#include<stdio.h>
#include<stdlib.h>
int main()
{
  int n,i,sum=0;
float avg=0.0;
printf("Enter the Value of n:");
scanf("%d",&n);
do
{
sum=sum+i;
i=i+1;
}while(i<n);
  avg=(float)sum/n;
printf("The average of the number till %d is %d",n,avg);
return 0;
}
