// to find the smallest of 3 numbers

#include<stdio.h>
int main()
{
   int a,b,c;
   
   printf("Enter a number:-");
   scanf("%d", &a);
   printf("Enter a number:-");
   scanf("%d", &b);
   printf("Enter a number:-");
   scanf("%d", &c);
   
   if(a==b && b==c)
   {
   printf("both the number are same");
   }
   else if(a<b && a<c)
   {
   printf("%d is smaller number",a);
   }
   else if(b<a && b<c)
   {
   printf("%d is smaller number",b);
   }
   else 
   {
   printf("%d is smaller number",c);
   }

}
