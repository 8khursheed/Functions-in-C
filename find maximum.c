
#include <stdio.h>

int* findMax(int *arr, int size)
{
    int *max = arr;
    int i;

    for (i = 1; i < size; i++)
    {
        if (arr[i] > *max)
        {
            max = &arr[i];
        }
    }

    return max;
}

int main()
{
    int arr[] = {3, 1, 4, 2};
    int size = 4;

    int *result;

    result = findMax(arr, size);

    printf("Maximum element = %d", *result);

    return 0;
}
