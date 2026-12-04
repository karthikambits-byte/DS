#include<stdio.h>
void main()
{
int a[10],n,big,small;
printf("enter the size:");
scanf("%d",&n);
printf("enter the elements:");
for(int i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
big=a[0];

for(int i=1;i<n;i++)
{
if(a[i]>big)
{
   big=a[i];
 }  

 }
 small=a[0];
for(int i=1;i<n;i++)
{
if(a[i]<small)
{
   small=a[i];
   }
   }
printf("Largest number is: %d\n",big);
printf("Smallest number is: %d\n",small);

}
