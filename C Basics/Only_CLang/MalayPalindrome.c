#include<stdio.h>

int main(){
    char str[100];
    int i, length = 0;
    int flag = 1;
    printf("Enter the String: ");
    scanf("%s", str);

    while(str[length]!= '\0') {
        length++;
    }

    for (i = 0; i < length/2; i++){
        if(str[i] != str[length-1-i])
        flag=0;
        break;
    }

    if (flag){
        printf("%s is a Palindrome. \n", str);
    } else {
        printf("%s is not a palindrome. \n", str);
    }
    return 0;
}

