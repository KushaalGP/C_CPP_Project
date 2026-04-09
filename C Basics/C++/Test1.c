#include<stdio.h>
int main(){
    int arr[]= {1, 2, 3, 5};
    //Ele = idx+1
    int n = (sizeof(arr)/sizeof(arr[0]))+1;

    int sum = 0;

    for(int i= 0; i< n-1; i++) {
        sum += arr[i];
    }
    int sn = n * (n+1) / 2 ;
    int missing_num = sn - sum;
    printf("The missing number = %d\n", missing_num);
    return 0;
}