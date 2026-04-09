#include <stdio.h>

int findMax(int arr[], int size)
{
    int max = arr[0];  

    for(int i = 1; i < size; i++)
    {
        if( arr[i]> max)
        {
            max = arr[i];
        }
    }
    return max;
}

int main()
{
    int arr[] = {100, 45, 93, 69, 52};
    int size = sizeof(arr) / sizeof(arr[0]);
    int maximum = findMax(arr, size);

    printf("Max number is: %d\n", maximum);
    return 0;
}
