#include<iostream>
using namespace std;

class Employee {
public:
    string name;
    int id;
    int salary;
    string email;

    // A class name with a bracket is called a constructor
    // It is used to  create objectsof a class with some pre defined values. It has no return type, IT SHOULD BE PUBLIC;ALWAYS.
    // An object is an instance of a Class . It is the key to access data from the class
    // THis a parameterised constructor , there are 2 types, default n parameterised
    // If we dont create a constructor, the compiler generates a default constructor.
    // If we create it, the default constructor gets deleted. 

    Employee(string name, int id, int salary, string email){
    this->name = name;
    this->id = id;
    this->salary = salary;
    this->email = email;

    }

void printEmployeeDetails(){
cout <<  name  << endl;
cout <<  id  << endl;
cout <<  salary  << endl;
cout <<  email << endl;
}


} ; 


int main(){
    Employee e1("kushaal", 1, 400000, "kgp@gmail.com");
    Employee e2 = Employee("kushaal", 1, 400000, "kgp@gmail.com");

    e1.printEmployeeDetails();
    e2.printEmployeeDetails();

    return 0;
}