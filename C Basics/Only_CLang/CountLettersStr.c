#include<stdio.h> 

int main() {
    char str[100];
    int count = 0, i = 0;

    printf("Enter a String:");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' &&str[i] != '\n') {
        printf("%d ", count );
        count++;
        i++;
    }
    printf("\nNumber of letters are: %d\n", count);
    return 0;
}