// Write a menu driven program on an array of 5 numbers (1. display, 2. sum, 3. average, 4. reverse, 5. exit)
#include <stdio.h>
int main()
{
	int arr[5], choice, i, sum = 0;
	float average;
	printf("Enter 5 array elements : ");
	for (i = 0; i < 5; i++)
	{
		scanf("%d", &arr[i]);
	}
	do {
		printf("MENU : 1. Display, 2. Sum, 3. Average, 4. Reverse, 5. Exit\n");
		printf("Enter choice : ");
		scanf("%d", &choice);
		switch(choice)
		{
			case 1:
				for (i = 0; i < 5; i++)
				{
					printf("%d ", arr[i]);
				}
				printf("\n");
				break;
			case 2:
				for (i = 0; i < 5; i++)
				{
					sum += arr[i];
				}
				printf("Sum = %d\n", sum);
				break;
			case 3:
                sum = 0;
                for (i = 0; i < 5; i++) 
				{
                    sum += arr[i];
                }
                average = sum / 5.0;
                printf("Average = %.2f\n", average);
                break;
            case 4:
                printf("Array in reverse order : ");
                for (i = 4; i >= 0; i--) 
				{
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            case 5:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice !\n");
		}
	} while (choice != 5);
	return 0;
}