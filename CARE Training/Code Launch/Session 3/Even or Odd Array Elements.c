// Count the even and odd elements in an array of 10 numbers
#include <stdio.h>
int main()
{
	int arr[10], i, even = 0, odd = 0;
	printf("Enter 10 array elements : ");
	for (i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);
		if (arr[i] % 2 == 0)
		{
			even++;
		}
		else
		{
			odd++;
		}
	}
	printf("Even Count : %d, Odd Count : %d", even, odd);
	return 0;
}