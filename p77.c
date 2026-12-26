#include<stdio.h>  //To find area of a circle
#define PI 3.14

float area(float a);

int main()
{
	float r,a;
	printf("Enter a positive number : ");
	scanf("%f",&r);
	
	a = area(r);
	printf("Area of circle = %.2f",a);
	
	return 0;
}
float area(float a)
{
	return PI * a * a;
}
