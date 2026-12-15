// Find Sum and average of elements in an array
#include <stdio.h>
int main()
{
	int n, i, sum = 0, avg;
	printf("Enter array size : ");
	scanf("%d", &n);
	int arr[n];
	printf("Enter array elements : ");
	for (i = 0; i < n; i++)
	{
		scanf("%d", &arr[i]);
		sum += arr[i];
	}
	avg = sum/n;
	printf("Sum : %d, Average : %d", sum, avg);
	return 0;
}