// Read a character and print whether it's a vowel or constant using switch case
#include <stdio.h>
#include <ctype.h>
int main()
{
	char c;
	printf("Enter a character : ");
	scanf("%c", &c);
	if (!isalpha(c))
	{
		printf("It is not an alphabet.");
	}
	else {
		switch(c)
		{
			case 'a': case 'e': case 'i': case 'o': case 'u':
			case 'A': case 'E': case 'I': case 'O': case 'U':
				printf("It is a vowel.");
				break;
			default: printf("It is a consonant.");
		}
	}
	return 0;
}