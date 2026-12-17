/* Write a function that accepts a string ‘s’ and a character ‘c’. Replace all the occurrences of 
character ‘c’ in the string ‘s’ and capitalize/decapitalize it on the basis of ‘c’. 
Test Case: 
Input: Hello World, l 
Output: HeLLo WorLd */

#include <stdio.h>
#include <ctype.h>

void changeCase(char s[], char c)
{
	for (int i = 0; s[i] != '\0'; i++)
	{
		if (tolower(s[i]) == tolower(c))
		{
			if (islower(s[i]))
			{
				s[i] = toupper(s[i]);
			}
			else
			{
				s[i] = tolower(s[i]);
			}
		}
	}
}

int main()
{
	char s[100], c;
	printf("Enter a string : ");
	scanf("%[^\n]", s);
	printf("Enter character : ");
	scanf(" %c", &c);
	changeCase(s, c);
	printf("Output : %s", s);
	return 0;
}