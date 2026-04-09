#include<stdio.h>

int main(){
    int n;
    printf("Enter the size of an Array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements (only 0,1 or 2): \n", n);
    for (int i = 0; i<n; i++) {
        scanf("%d", &arr[i]);

    }

    int count0 = 0, count1 = 0, count2 = 0;
    for (int i = 0; i< n; i++) {
        if (arr[i] == 0) count0++;
        else if (arr[i] == 1) count1++;
        else count2++;
    }

    int index = 0;
    for (int i = 0; i< count0; i++) arr[index++] = 0;
    for (int i = 0; i< count1; i++) arr[index++] = 1;
    for (int i = 0; i< count2; i++) arr[index++] = 2;
    for (int i = 0; i <n; i++) {
        printf("%d", arr[i]);
    }
    printf("\n");
    return 0;
}
