#include <stdio.h>
int isPrime(int num)
{
	for (int i = 2; i < num/2; i++)
	{
		if (num % i == 0)
		{
			return 0;
		}
	}
	return 1;
}
int main()
{
	int n;
	printf("Enter a number : ");
	scanf("%d", &n);
	if (isPrime(n))
	{
		printf("It is a Prime Number.");
	}
	else
	{
		printf("It is not a Prime Number.");
	}
	return 0;
}