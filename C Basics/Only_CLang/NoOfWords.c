#include<stdio.h>

int main() {
    char str[100];
    int i =0, words = 0;

    printf("Enter a String: ");
    fgets(str, sizeof(str), stdin);
    if (str[i] != '\0') {
        words=1;

        while(str[i] != '\0') {
        if (str[i] == ' ' ) {
            words++;
        
        }
        i++;
    }
    }
    printf("Number of Words are : %d\n", words);
    return 0;
        
}