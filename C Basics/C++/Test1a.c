#include<stdio.h>
int main(){
    int arr[4]= {1, 2, 3, 4};// Prefix_sum = 1, 3 ,6 10 (Sum of elements till index)
    int prefix[4] = {0 , 0 , 0, 0}; 
    prefix[0] = arr[0];

    for (int i=1 ; i <4 ; i++ ) {
        prefix[i]= prefix[i-1] + arr[i];
        
    }
    for (int i=0; i<4; i++){
        printf("%d ", prefix[i]);
    }
   
}