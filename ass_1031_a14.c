#include<stdio.h>
void main()
{
float length,width,perimeter;
printf("enter the length:-");
scanf("%f",&length);
printf("enter the width:-");
scanf("%f",&width);

  perimeter=2*(length+width);   //formula
printf("perimeter of rectangle is %.2f",perimeter);
}

