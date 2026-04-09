#include <stdio.h>

int main() {
    float r, h, volume;
    printf("Enter radius and height: ");
    scanf("%f %f", &r, &h);
    volume = 3.14 * r * r * h;
    printf("Volume = %0.2f\n", volume);

    return 0;
}
