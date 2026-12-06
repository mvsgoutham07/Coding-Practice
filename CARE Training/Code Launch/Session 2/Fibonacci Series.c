#include <stdio.h>
int fibonacci(int num)
{
	if (num == 0)
	{
		return 0;
	}
	else if (num == 1)
	{
		return 1;
	}
	return fibonacci(num - 1) + fibonacci(num - 2);
}
int main()
{
	int n;
	printf("Enter a number : ");
	scanf("%d", &n);
	int result = fibonacci(n);
	printf("%d", result);
	return 0;
}