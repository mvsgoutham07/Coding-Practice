#include <stdio.h>
int gcd(int a, int b)
{
	int gcd = 1;
	for (int i = 1; i <= a && i <= b; i++)
	{
		if (a % i == 0 && b % i == 0)
		{
			gcd = i;
		}
	}
	return gcd;
}
int main()
{
	int x, y;
	printf("Enter two numbers : ");
	scanf("%d %d", &x, &y);
	printf("GCD of %d and %d = %d", x, y, gcd(x, y));
	return 0;
}

// Euclidean Method
/* 
#include <stdio.h>
int main() 
{
    int n1, n2, temp;
    printf("Enter two integers : ");
    scanf("%d %d", &n1, &n2);
    while (n2 != 0) {
        temp = n2;
        n2 = n1 % n2;
        n1 = temp;
    }
    printf("GCD is %d\n", n1);
    return 0;
} */   
