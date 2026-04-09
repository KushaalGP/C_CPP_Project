#include <stdio.h>

int main() {
    
    float r, h, tsa;
    printf("Enter radius and height: ");
    scanf("%f %f", &r, &h);
    tsa = 2 * 3.14 * r * (r + h);
    printf("Total Surface Area of the cylinder = %0.2f\n", tsa);

    return 0;
}
