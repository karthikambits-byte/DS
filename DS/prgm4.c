#include<stdio.h>
void main()
{
int a,b,c;
printf("enter a numbers:");
scanf("%d%d%d",&a,&b,&c);
if((a>b)&(a>c))
{
printf("%d is maximum\n",a);
}
else if((b>a)&(b>c))
{
printf("%d is maximum\n",b);
}
else 
{
printf("%d is maximum\n",c);
}

}
