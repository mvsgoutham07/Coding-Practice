#include <stdio.h>
int not_divisible_by_three(int num)
{
	if (num % 3 == 0)
	{
		return 0;
	}
	return 1;
}
int main()
{
	for (int i = 1; i < 50; i++)
	{
		if (not_divisible_by_three(i))
		{
			printf("%d ", i);
		}
	}
	return 0;
}