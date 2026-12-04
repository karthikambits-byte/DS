#include<stdio.h>
int main()
{
int n,s=0,d=0,a=0,temp;
printf("enter numbers:");
scanf("%d",&n);
temp=n;
while(temp>0)

{
a=temp%10;
s=s+a;
temp=temp/10;
}
printf("sum is:%d",s);
return(0);
}
