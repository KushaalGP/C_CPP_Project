#include <stdio.h>
#include <string.h>


struct Book {
    char title[20];
    char author[20];
    char genre[15];
    float price;
    char type[20]; 
};


struct Shirt {
    char brand[20];
    char size[10];
    char color[20];
    float price;
    char occasion[20]; 
};

int main() {

    struct Book b1;
    struct Shirt s1;


    printf("Enter Book Details:\n");

    printf("Title: ");
    fgets(b1.title, sizeof(b1.title), stdin);

    printf("Author: ");
    fgets(b1.author, sizeof(b1.author), stdin);

    printf("Genre: ");
    fgets(b1.genre, sizeof(b1.genre), stdin);

    printf("Price: ");
    scanf("%f", &b1.price);
    getchar(); 

    printf("Type (ebook/hardcover): ");
    fgets(b1.type, sizeof(b1.type), stdin);



    printf("\nEnter Shirt Details:\n");

    printf("Brand: ");
    fgets(s1.brand, sizeof(s1.brand), stdin);

    printf("Size: ");
    fgets(s1.size, sizeof(s1.size), stdin);

    printf("Color: ");
    fgets(s1.color, sizeof(s1.color), stdin);

    printf("Price: ");
    scanf("%f", &s1.price);
    getchar();

    printf("Occasion: ");
    fgets(s1.occasion, sizeof(s1.occasion), stdin);



    printf("\n--- Book Details ---\n");
    printf("Title: %s", b1.title);
    printf("Author: %s", b1.author);
    printf("Genre: %s", b1.genre);
    printf("Price: %.2f\n", b1.price);
    printf("Type: %s", b1.type);

    printf("\n--- Shirt Details ---\n");
    printf("Brand: %s", s1.brand);
    printf("Size: %s", s1.size);
    printf("Color: %s", s1.color);
    printf("Price: %.2f\n", s1.price);
    printf("Occasion: %s", s1.occasion);

    return 0;
}