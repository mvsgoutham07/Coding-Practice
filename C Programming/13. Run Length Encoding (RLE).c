/* You are given a string, where multiple characters are repeated continuously. You are supposed 
to produce the size of the string using a mathematical representation of the consecutive occurrences of each 
character. 
Test Case: 
Input: abbccccc 
Output: a1b2c5 */

#include <stdio.h>
int main()
{
	char str[100];
	int i = 0, count;
	printf("Enter the string : ");
	scanf("%s", str);
	while (str[i] != '\0')
	{
		char ch = str[i];
		count = 0;
		while (str[i] == ch)
		{
			count ++;
			i++;
		}
		printf("%c%d", ch, count);
	}
	return 0;
}