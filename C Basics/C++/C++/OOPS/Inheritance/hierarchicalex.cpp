#include <iostream>
using namespace std;

class Parent {
public:
    void showParent() {
        cout << "I am the parent." << endl;
    }
    
};

class Son : public Parent {
public:
    void showSon() {
        cout << "I am the son." << endl;
    }
};

class Daughter : public Parent {
public:
    void showDaughter() {
        cout << "I am the daughter." << endl;
    }
};

int main() {
    Son s;
    Daughter d;

    s.showParent();
    s.showSon();

    d.showParent();
    d.showDaughter();

    return 0;
}