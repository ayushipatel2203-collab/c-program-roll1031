#include<stdio.h>
int main()
{

float meter,centimeter;
printf("enter meter:-");
scanf("%f",&meter);
centimeter = meter*100;   //1 meter=100 centimeter
printf("%.f meter = %.f centimeter", meter, centimeter);
return 0;
}
