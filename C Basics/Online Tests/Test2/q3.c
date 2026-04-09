#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
    char str[101];
    int start, end;
    int isPalindrome = 1;

    fgets(str, 100, stdin);
    start = 0;
    end =strlen(str);

    if(str[end] == '\n'){
        str[end] = '\0';
    }

    while (start <= end) {
        if (!isalnum(str[start])){
            start++;
        }
        if (!isalnum(str[end])){
            end--;
    }
}
    if (isPalindrome)
        printf("Palindrome \n");
    else
        printf("Not a Palindrome \n");

 
    
    return 0;

}


