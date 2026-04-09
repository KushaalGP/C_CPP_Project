#include<iostream>
using namespace std;

class Student {
    // All the members of the class are private by default
    // These are called properties/ attributes/ fields/ instance variables.
    // private: // writing or not writing this has no effect, it is the same
public:
    string name;
    int id;
    string branch;
    string email;
    int marks;

};

int main(){
    // creating an object of the class below
    //Syntax 1 - Class-name object;
    Student s1;
    s1.name = "Kushaal" ;
    s1.id = 1;
    s1.branch = "CSE";
    s1.email = "kushaalgp@gmail.com";
    s1.marks = 72;

    //Syntax 2 - 
    // Class-name object = class-name();
    Student s2 = Student();
    s2.name = "Kushaal" ;
    s2.id = 2;
    s2.branch = "CSE";
    s2.email = "kushaalgp@gmail.com";
    s2.marks = 72;



    return 0;
}