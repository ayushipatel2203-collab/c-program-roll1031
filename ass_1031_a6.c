// program to accept the number from the user and check if it is odd or even number

#include<stdio.h>
int main()
{
    int i,n;
    
    printf("enter a number:-");
    scanf("%d",&n);
    
       if(n%2==0)
       {
          printf("%d is even number",n);
       }
       else
       {
          printf("%d is odd number",n);
       }
    
  return 0;
}
