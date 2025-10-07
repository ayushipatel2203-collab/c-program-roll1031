#include <stdio.h>
#include <string.h>
int main()
{
char str[100];
int cons=0,i;
printf("Enter a string:");
scanf("%s", &str[i]);
for(i=0;str[i] != '\0';i++)
{
if(str[i] != 'a' || str[i] != 'e' || str[i] !='i' || str[i] != 'o' || str[i] != 'u' || str[i] !='A' || str[i] !='E'|| str[i] !='I'|| str[i] !='O'|| str[i] !='U')
{
cons++;
printf("Number of constants %d\n",cons);
}
}
return 0;
}
