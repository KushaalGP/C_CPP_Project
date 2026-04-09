//suppose n is an input, print hamming weight from 1 to nth number
#include<stdio.h>
 
int hammingWeight(int n){
    int count = 0;
    while ( n!=0){
        count += n & 1;
        n = n >> 1;
    }
    return count;
}

void printHammingWeight( int n){
    int i;
    for ( i = 1; i <= n; i++) {
        printf("Hamming Weight of %d is => %d\n", i, hammingWeight(i));
    }
}

int main(){
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printHammingWeight(n);
    
    return 0;
}