#include<stdio.h>

int findMax(int arr[], int size) {
    int max =arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > max ) {
            max = arr[i];
        }
    }
    return max;
}

int findMin(int arr[], int size) {
    int min = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < min ) {
            min = arr[i];
        }
    }
    return min;
}

int main(){
int arr[10];

printf("Enter 10 integers: \n");
for (int i = 0; i<10; i++) {
scanf("%d", &arr[i]);
}

int max = findMax(arr, 10);
int min = findMin(arr, 10);

printf("The max element is: %d\n", max);
printf("The min element is: %d\n", min);
    
    return 0;
}