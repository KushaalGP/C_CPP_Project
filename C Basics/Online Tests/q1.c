//write a code to find if its an armstrong number or not.
// 1634 1^4=1, 6^4 = 1296, 3^4 = 81, 4^4 = 256 = 1634

#include<stdio.h>
#include<math.h>

int countDigits(int n) {
    int count = 0;
    while( n!= 0){
        count++;
        n = n/10;
    }
    return count;
}

int isArmstrong(int n){
    int original = n, digit, sum = 0;
    int digits =countDigits(n);
    while (n != 0) {
        digit = n %10;
        sum += pow(digit, digits);
        n = n/10;
    }
    return sum == original ;
}

int main(){
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(isArmstrong(n))
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is an not Armstrong number\n", n) ;   

    return 0;
}


