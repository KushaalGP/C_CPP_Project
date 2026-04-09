#include<stdio.h>
int findSum(int*x,int*y){
    return(*x + *y);
}
int main(){
    int a, b, sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    sum = findSum(&a, &b);

    printf("The sum is = %d\n", sum);
    return 0;

}