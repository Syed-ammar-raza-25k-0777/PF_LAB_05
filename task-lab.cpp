#include<stdio.h>
int main()
{
	char a1 , b1, c1;
	int vowel=0, consonants=0;
	printf("Enter the first character: ");
	scanf(" %c", &a1);
	printf("Enter the second character: ");
	scanf(" %c", &b1);
	printf("Enter the third character: ");
	scanf(" %c", &c1);
	switch(a1)
	{
	case 'a':
	case 'e':	
	case 'i':
	case 'o':
	case 'u':
		vowel++;
		break;
	default :
	 consonants++;
	}
	switch(b1)
	{
	case 'a':
	case 'e':	
	case 'i':
	case 'o':
	case 'u':
		vowel++;
		break;
	default :
	 consonants++;
	}
	switch(c1)
	{
	case 'a':
	case 'e':	
	case 'i':
	case 'o':
	case 'u':
	vowel++;
		break;
	default :
	 consonants++;
	}

printf("The total number of vowels are: %d \n", vowel);
printf("The total number of consonants are: %d ", consonants);
	return 0;

}
