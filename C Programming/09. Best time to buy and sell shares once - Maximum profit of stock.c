#include <stdio.h>
int max_profit(int prices[], int n)
{
	int minPrice = prices[0];
	int maxProfit = 0;
	for (int i = 0; i < n; i++)
	{
		if (prices[i] < minPrice)
		{
			minPrice = prices[i];
		}
		int profit = prices[i] - minPrice;
		if (profit > maxProfit)
		{
			maxProfit = profit;
		}
	}
	return maxProfit;
}
int main()
{
	int size;
	printf("Enter the size of array : ");
	scanf("%d", &size);
	int prices[size];
	printf("Enter array elements : ");
	for (int i = 0; i < size; i++)
	{
		scanf("%d", &prices[i]);
	}
	printf("Maximum Profit : %d", max_profit(prices, size));
	return 0;
}