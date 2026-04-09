#include<stdio.h>
#include<ctype.h>

int main(){
    char str[100];
    int i=0, v=0,c=0;
    

    printf("Enter a string:\n");
    scanf("%s", str);

    while(str[i] != '\0'){
        if(isalpha(str[i])){
            char ch=tolower(str[i]);
            if(ch == 'a' ||ch == 'e'||ch == 'i'||ch == 'o'||ch =='u'){
                v++;
            }else{
                c++;
            }
        }
        //printf("%d\n", i);
        i++;
    }
    printf("The Vowels are: %d\n", v);
    printf("The Consonants are: %d\n", c);

}