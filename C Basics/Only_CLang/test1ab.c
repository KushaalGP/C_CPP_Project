#include<stdio.h>
int main(){
    int arr[4]= {1, 2, 3, 4};// Prefix_sum = 1, 3 ,6 10 (Sum of elements till index)
    int sum = 0;

    for (int i=0; i< 4; i++){
        sum = sum + arr[i];
        printf("%d ", sum);
    }
    printf("%d ", sum);
    return 0;

   
}