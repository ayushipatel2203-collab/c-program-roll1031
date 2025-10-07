#include<stdio.h>
int main()
{

float miles,km;
printf("enter the distance in kilometer:-");
scanf("%f",&km);
miles = km*0.621;   //1 km = 0.621 miles
printf("%.2f meter = %.2f miles\n",km,miles);
return 0;
}
