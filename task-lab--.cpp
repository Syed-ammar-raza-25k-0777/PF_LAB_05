#include<stdio.h>
#include<math.h>
int main()
{
	float radius, pi= 3.142, area, circum, sq_rad;
	printf(" Enter the radius: ");
	scanf("%f", &radius);
	area=pi*pow(radius,2);
	circum= 2*pi*radius;
	sq_rad= sqrt(radius);
	printf(" The area of circular water tank is %.2f \n", area);
	printf(" The circumference is %.2f \n", circum);
	printf(" The square root of radius is  %.2f \n", sq_rad);
		return 0;
}
