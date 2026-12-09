#include<stdio.h>
#include<stdlib.h>
int main()
{
  int m,n,i,sum=0;
  printf("Enter the starting point for summing:");
  scanf("%d",&m);
  i=m;
  printf("Enter the ending point for summing:");
  scanf("%d",&n);
  while(i<=n)
{ 
  sum=sum+i;
  i=i+1;
}
printf("The sum from %d to %d is: %d",&m,&n,&sum);
return 0;
}
