#include<stdio.h>
#include<stdlib.h>
void call_by_val(int,int);
void call_by_ref(int *,int *);
int main()
{
  int a=1,b=2,c=3,d=4;
printf("\nIn main function:%d,%d",a,b);
call_by_val(int a,int b);
printf("\nIn main function:%d,%d",a,b);
printf("\nIn main function:%d,%d",c,d);
call_by_ref(&c,&d);
printf("\nIn main function:%d,%d",c,d);
return 0;
}
void call_by_val(int a,int b)
{
  int temp;
a=temp;
a=b;
b=temp;
printf("\nIn function:%d,%d",a,b);
}
void call_by_ref(int *c,int *d)
{
  int temp;
temp=*c;
*c=*d;
*d=temp;
printf("\nIn function:%d,%d",*c,*d);
}
