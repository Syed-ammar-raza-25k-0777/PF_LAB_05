#include<stdio.h>
int main()
{
	int num,c;
	printf("Enter the number: ");
	scanf("%d", &num);
	c=(num%2==0)? 
	printf("Even"):
	(num%3==0)? printf("Divisble by 3"):printf("Odd and not divisble by 3");
	return 0;

}
