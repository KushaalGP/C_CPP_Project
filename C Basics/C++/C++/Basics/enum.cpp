#include<iostream>
using namespace std;
enum Keyboard { 
    MECHANICAL = 100,
    HALL_EFFECT,
    MAGNETIC  = 21,
    MEMBRANE 
};

int main(){
    enum Keyboard xyz = MEMBRANE;
    cout << xyz << endl;
    
    return 0;
}