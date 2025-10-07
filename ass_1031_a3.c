#include<stdio.h>
int main()
{
int n,fact=1,i;
printf("enter a number:-");
scanf("%d",&n);

for(i=n;i>1;i--)            
{
printf("\n %d",i);
fact=fact*i;
}
printf("\n fact=%d",fact);
}
