// sum of even elements in array

#include<stdio.h>
int main()
{
   int arr[50],i,sum=0,n;
   
      printf("enter the number of elements in an array:-");
      scanf("%d",&n);
      
       printf("enter %d elements:-",n);
         for(i=0;i<n;i++)
         {
       scanf("%d",&arr[i]);
         }
           for(i=0;i<n;i++)
           {
           if(arr[i]%2==0)
           {
           sum+=arr[i];
           }
           }
          printf("sum of even elements= %d \n",sum);
return 0;
}
