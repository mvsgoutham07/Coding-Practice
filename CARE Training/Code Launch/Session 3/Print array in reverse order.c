// Read 5 numbers into an array and print in reverse order
#include <stdio.h>
int main()
{
	int arr[5], i;
	printf("Enter 5 array elements : ");
	for (i = 0; i < 5; i++)
	{
		scanf("%d", &arr[i]);
	}
	printf("Reverse : ");
	for (i = 4; i >= 0; i--)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}