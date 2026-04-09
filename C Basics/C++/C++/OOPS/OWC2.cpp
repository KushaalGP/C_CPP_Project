#include<iostream>
using namespace std;

class Book {
    public:
        string name;
        string author;
        string ISBN;
        float price;

         // The life of an object begins with the calling of a constructor. 

        Book(string n, string a,string i, float p){
        name = n;
        author = a;
        ISBN = i;
        price = p; 
        cout << "Object has been created " << endl;    
        }

        void bookDetails(){
            cout << "Details of the books are:\t" <<  endl;
            cout << "Name of the book:\t" << name << endl;
            cout << "Author of the book:\t" << author << endl;
            cout << "ISBN of the book:\t" << ISBN << endl;
            cout << "Price of the book:\t" << price << "$" << endl;
            cout << endl;
        } 

        void checkDiscount(){
            float finalPrice;

            if (price > 20){
                finalPrice = price - (price * 0.10);
            } else {
                finalPrice = price - (price * 0.05);
            }

            cout << "Final price of the book after discount: $" << finalPrice << endl;

            cout << endl;

        }

        /* A class name preceded by a ~ is known as destructor, its responsibility is to destroy the objects after program's
        execution, IT IS VERY IMPORTANT BECAUSE - Otherwise the heap memory of our OS will increase. It is automatically invoked
        after program execution */

        ~Book(){ 
             cout << "Object has been destroyed " << endl;
        }

};

int main(){

    Book b1("Harry Potter","J K Rowling", "01234", 29.99 );
    Book b2("One Piece", "Eiichiro Oda", "00001", 5.49);

    b1.bookDetails();
    b2.bookDetails();

    b1.checkDiscount();
    b2.checkDiscount();
    
    return 0;
}