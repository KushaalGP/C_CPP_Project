#include <stdio.h>


int findMin(int arr[], int size)
{
    int min = arr[0];   
    for(int i = 1; i < size; i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
        }
    }
    return min;
}

int main()
{
    int arr[] = {34, 12, 78, 5, 23};
    int size = sizeof(arr) / sizeof(arr[0]);
    int minimum = findMin(arr, size);

    printf("Minimum element is: %d\n", minimum);
    return 0;
}
