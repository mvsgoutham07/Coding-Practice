/* Given a string, all ‘P’ are Persons, ‘@’ and ‘$’ are Devils. Return the maximum number of consecutive persons. 
Test Case: 
Input: PPPPPP@PPP@PP$PPPPPPPPP 
Output: 9 */

#include <stdio.h>
int main()
{
	char s[100];
	int count = 0, max_count = 0;
	printf("Enter a string : ");
	scanf("%s", s);
	for (int i = 0; s[i] != '\0'; i++)
	{
		if (s[i] == 'P' || s[i] == 'p')
		{
			count++;
			if (count > max_count)
			{
				max_count = count;
			}
		}
		else
		{
			count = 0;
		}
	}
	printf("Maximum number of consecutive persons : %d", max_count);
	return 0;
}