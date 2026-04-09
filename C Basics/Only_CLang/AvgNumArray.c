#include<stdio.h>

float findAverage(int arr[0], int size) {
    float sum = 0;
    for (int i=0; i<size; i++){
    sum += arr[i];
    }
    return sum / size;
}

int main() {
    int arr[] = {34, 68, 19, 75, 15, 78, 86, 54, 23};
    int size = sizeof(arr) / sizeof(arr[0]);
    float average = findAverage(arr, size);
    printf("The Average is: %.2f\n", average);
    return 0;
}