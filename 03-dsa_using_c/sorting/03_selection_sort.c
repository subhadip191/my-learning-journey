#include <stdio.h>

void swap(int *a, int *b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

void selectionSort(int arr[], int N)
{
	for (int i = 0; i < N - 1; i++)
	{
		int minIdx = i;
		for (int j = i + 1; j < N; j++)
		{
			if (arr[j] < arr[minIdx])
				minIdx = j;
		}
		if (minIdx != i)
			swap(&arr[i], &arr[minIdx]);
	}
}

void printArray(int arr[], int N)
{
	for (int i = 0; i < N; i++)
		printf("%d ", arr[i]);
	printf("\n");
}

int main()
{
	int arr[] = {64, 25, 12, 22, 11};
	int N = sizeof(arr) / sizeof(arr[0]);

	selectionSort(arr, N);
	printf("Sorted array is\n");
	printArray(arr, N);
	return 0;
}
