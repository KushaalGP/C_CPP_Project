#include<stdio.h>

void findmax(int*x, int*y) {
    if (*x > *y ){
        printf("X %d is larger than Y %d\n", *x, *y);
    } else {
        printf("Y %d is larger than X %d\n", *y, *x);
    }


}
int main(){
    int x, y;
    printf("Enter values of X and Y: ");
    scanf("%d %d", &x, &y);

    findmax(&x,&y);
    return 0;

}