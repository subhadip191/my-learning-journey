#include <stdio.h>

void swap(int *a, int *b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

void insertionSort(int arr[], int N)
{
	for (int i = 1; i < N; i++)
	{
		int key = arr[i];
		int j = i - 1;
		while (j >= 0 && arr[j] > key)
		{
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = key;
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
	int arr[] = {12, 11, 13, 5, 6};
	int N = sizeof(arr) / sizeof(arr[0]);

	insertionSort(arr, N);
	printf("Sorted array is\n");
	printArray(arr, N);
	return 0;
}
