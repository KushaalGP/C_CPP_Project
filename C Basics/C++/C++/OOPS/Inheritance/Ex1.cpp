#include<iostream>
using namespace std;
class Employee { // Parent Class or Super Class
public:
    string Name;
    int Age;
    string Company;
    Employee(string name, int age, string company){
        Name = name;
        Age = age;
        Company = company;
    }
    void employeeDetails(){
        cout << "The details of the employee are:" << endl;
        cout << "Name: " << Name << endl;
        cout << "Age: " << Age << endl;
        cout << "Company: " << Company << endl;  
    }
};
class Lecturer : public Employee {
public:
    string Subject; // Instance Variable
    Lecturer(string name, int age, string company, string subject) :
    Employee(name, age, company) 
    {
         Subject =  subject;  
    }
    void teach(){
        cout << Name << " gives lectures on " << Subject << endl;
    }
};


// Software Engineer Class -> Parameter : Expertise -> Function -> develop()

class SoftwareEngineer : public Employee {
    public:
    string Expertise;
    SoftwareEngineer(string name, int age, string company, string expertise) :
    Employee(name, age, company)
    {
        Expertise = expertise;
    }
    void develop(){
        cout << Name << " is a " << Expertise << " developer."  << endl; 
    }
};


class Doctor : public Employee {
    public:
    string Specialisation;
    Doctor(string name, int age, string company, string specialisation):
    Employee(name, age, company) {
    Specialisation = specialisation;
    }

    void dept(){
        cout << Name << " is a doctor specializing in " << Specialisation << endl;
    }

};

int main(){
    Employee e1("Kushaal", 23, "Wipro");
    e1.employeeDetails();
    Lecturer l1("Chandan", 39, "Sapthagiri", "Management Skills");
    l1.employeeDetails();
    l1.teach();
    SoftwareEngineer s1("Kushaal", 23, "Wipro", "Cloud");
    s1.employeeDetails();
    s1.develop();
    Doctor d1("Kushaal", 23, "Aster", "Ophthalmology");
    d1.employeeDetails();
    d1.dept();
    return 0;
}