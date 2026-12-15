/* Chocolate Packet Distribution 

A teacher has several packets of chocolates, where each packet contains a certain number of chocolates. The 
teacher wants to distribute these packets among a group of students such that each student receives exactly 
one packet. 
The objective is to minimize the difference between the maximum and minimum number of chocolates 
received by any student. 
Problem Statement 
You are given an array packets[] of size N, where each element represents the number of chocolates in a 
packet. You are also given an integer M representing the number of students. 
Each student must receive exactly one packet, and each packet can be assigned to at most one student. 
Your task is to select M packets such that the difference between the packet containing the maximum 
number of chocolates and the packet containing the minimum number of chocolates is as small as possible. 
Return the minimum possible difference. 

Test Case-1: 
Input: N = 7, packets = [7, 3, 2, 4, 9, 12, 56], M = 3 
Output: 2 
Explanation: Select packets [2, 3, 4], Difference = 4 - 2 = 2. 

Test Case-2: 
Input: N = 8, packets = [3, 4, 1, 9, 56, 7, 9, 12], M = 5 
Output: 6 
Explanation: Select packets [3, 4, 7, 9, 9], Difference = 9 - 3 = 6. 

Test Case-3: 
Input: N = 5, packets = [10, 20, 30, 40, 50], M = 2 
Output: 10 
Explanation: Select any adjacent pair after sorting. 

Test Case-4: 
Input: N = 4, packets = [8, 8, 8, 8], M = 3 
Output: 0 
Explanation: Equal elements share the same rank. 

Constraints: 
1 ≤ N ≤ 10^5 
1 ≤ M < N */

#include <stdio.h>
void insertionSort(int arr[], int n)
{
	for (int i = 1; i < n; i++)
	{
		int key = arr[i];
		int j = i-1;
		while (j >= 0 && arr[j] > key)
		{
			arr[j+1] = arr[j];
			j = j-1;
		}
		arr[j+1] = key;
	}
}
int main()
{
	int n, m, diff, min_diff = 999, i;
	printf("Enter the number of packets : ");
	scanf("%d", &n);
	printf("Enter the number of students : ");
	scanf("%d", &m);
	int arr[n];
	printf("Enter the number of chocolates in each packet : ");
	for (i = 0; i < n; i++)
	{
		scanf("%d", &arr[i]);
	}
	insertionSort(arr, n);
	for (i = 0; i+m-1 < n; i++)
	{
		diff = arr[i+m-1] - arr[i];
		if (diff < min_diff)
		{
			min_diff = diff;
		}
	}
	printf("Minimum Difference : %d", min_diff);
	return 0;
}