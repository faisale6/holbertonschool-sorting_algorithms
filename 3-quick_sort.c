#include "sort.h"
/**
 * swap - Swaps two integers
 * @a: Pointer to the first integer
 * @b: Pointer to the second integer
 */

void swap(int *a, int *b)
{
	int temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

/**
 * partition - Partitions an array using the Lomuto scheme
 * @array: Array to partition
 * @size: Total size of the array
 * @low: Starting index
 * @high: Ending index
 *
 * Return: Final index of the pivot
 */
int partition(int *array, size_t size, int low, int high)
{
	int pivot;
	int i;
	int j;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot)
		{
			if (j != i)
			{
				swap(&array[i], &array[j]);
				print_array(array, size);
			}
			i++;
		}
	}

	if (i != high)
	{
		swap(&array[i], &array[high]);
		print_array(array, size);
	}

	return (i);
}

/**
 * quick_sort_recursive - Recursively sorts array partitions
 * @array: Array to sort
 * @size: Total size of the array
 * @low: Starting index
 * @high: Ending index
 */
void quick_sort_recursive(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = partition(array, size, low, high);

		quick_sort_recursive(array, size, low, p - 1);
		quick_sort_recursive(array, size, p + 1, high);
	}
}

/**
 * quick_sort - Sorts an array using the Quick sort algorithm
 * @array: Array to sort
 * @size: Number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
	{
		return;
	}

	quick_sort_recursive(array, size, 0, size - 1);
}
