#include <stdio.h>

union Student
{
    char name[50];
    int age;
    char branch[50];
    char usn[20];
    char email[100];
};

int main()
{
    union Student s;

    printf("Enter name: ");
    fgets(s.name, sizeof(s.name), stdin);
    
    printf("\nEnter age: ");
    scanf("%d", &s.age);
    getchar();

    printf("\nEnter branch: ");
    fgets(s.branch, sizeof(s.branch), stdin);
    
    printf("\nEnter USN: ");
    fgets(s.usn, sizeof(s.usn), stdin);
    
    printf("\nEnter Email: ");
    fgets(s.email, sizeof(s.email), stdin);

    printf("Name: %s\n", s.name);
    printf("Age: %d\n", s.age);
    printf("Branch: %s\n", s.branch);
    printf("USN: %s\n", s.usn);
    printf("Email: %s\n", s.email);

    return 0;
}
