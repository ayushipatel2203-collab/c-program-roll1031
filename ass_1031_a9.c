// count a word in a string 

#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i,count=0;
    
    printf("enter a string:-");
    fgets(str,sizeof(str),stdin);
    
    for(i=0;str[i]!='\0';i++)
    {
      if(str[i]==' ')
       {
        count++; 
       }
     }  
     printf("\n words = %d",count+1);
  return 0;
}

