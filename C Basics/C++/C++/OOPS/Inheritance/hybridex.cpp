#include <iostream>
using namespace std;

class Employee {
public:
    void work() {
        cout << "Employee works" << endl;
    }
};

class Manager : virtual public Employee {
public:
    void manage() {
        cout << "Manager manages team" << endl;
    }
};

class Engineer : virtual public Employee {
public:
    void develop() {
        cout << "Engineer develops product" << endl;
    }
};

class TechLead : public Manager, public Engineer {
public:
    void lead() {
        cout << "TechLead leads the project" << endl;
    }
};

class ProjectHead : public TechLead {
public:
    void headProject() {
        cout << "ProjectHead oversees entire project" << endl;
    }
};

int main() {
    ProjectHead p;

    p.work();        
    p.manage();      
    p.develop();   
    p.lead();        
    p.headProject();

    return 0;
}