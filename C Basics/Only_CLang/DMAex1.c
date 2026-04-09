#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("Enter the size of array: \n");
    scanf("%d", &n);
    int * ptr;

    ptr = (int*) malloc(n* sizeof(int));
    printf("Enter the %d array elements: \n", n);
    for(int i=0; i<n; i++){
        scanf("%d", &ptr[i]);
    }
    printf("The %d array elements are: \n", n);
    for(int i=0; i<n; i++){
        printf("%d ", ptr[i]);
    }
    printf("\n");
    return 0;
}