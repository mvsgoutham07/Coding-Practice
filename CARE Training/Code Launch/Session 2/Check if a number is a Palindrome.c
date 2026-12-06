#include <stdio.h>
int reverse(int num)
{
    int temp = num, rev = 0;
    while (temp > 0)
    {
        rev = rev*10 + (temp%10);
        temp /= 10;
    }
    return rev;
}
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    if (n == reverse(n))
    {
        printf("The given number is a PALINDROME.");
    }
    else{
        printf("It's not palindrome.");
    }
    return 0;
}