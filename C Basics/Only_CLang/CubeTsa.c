#include<stdio.h>

int main() {
    float length, tsa;

    printf("Enter the side length of the cube: ");
    scanf("%f", &length);

    tsa = 6 * length * length;

    printf("Total Surface Area of the cube = %0.2f\n", tsa);

    return 0;
}