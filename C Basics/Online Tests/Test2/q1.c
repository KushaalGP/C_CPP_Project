#include<stdio.h>

int main(){
    int n, temp, count;

    printf("Enter an integer: ");
    scanf("%d, &n");
    
    count = 0;
    temp = n;

    while (temp != 0) {
        count = count + (temp & 1);
        temp = temp >> 1;

    }

    int complement = ~n; 

    printf("Number of set bits are: %d\n", count);
    printf("Bitwise complement of n: %d\n", complement);
    
    return 0;
}
