#include <stdio.h>
#include <string.h>

struct Student
{
    char name[20];
    int age;
    char branch[20];
    char usn[30];
    char email[20];
};

int main()
{
    struct Student s;

    
    printf("Enter name: ");
    fgets(s.name, sizeof(s.name), stdin);

    printf("Enter age: ");
    scanf("%d", &s.age);
    getchar(); 

    printf("Enter branch: ");
    fgets(s.branch, sizeof(s.branch), stdin);

    printf("Enter USN: ");
    fgets(s.usn, sizeof(s.usn), stdin);

    printf("Enter Email ID: ");
    fgets(s.email, sizeof(s.email), stdin);

    printf("\n Student Details \n");
    printf("Name: %s", s.name);
    printf("Age: %d\n", s.age);
    printf("Branch: %s", s.branch);
    printf("USN: %s", s.usn);
    printf("Email: %s", s.email);

    return 0;
}
