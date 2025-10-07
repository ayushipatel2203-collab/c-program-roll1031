//armstrong     

#include<stdio.h>
int main()
{
   int n,a,c,arm=0;
   
   printf("enter a number:-");
   scanf("%d", &n);
   c=n;
   for(;n>0;n=n/10)
   {
   a=n%10;
   arm=(a*a*a)+arm;
   }
   if(c==arm)
   printf("%d is an amrstrong number",c);
   else
   printf("%d is not an amrstrong number",c);
  return 0;
}
