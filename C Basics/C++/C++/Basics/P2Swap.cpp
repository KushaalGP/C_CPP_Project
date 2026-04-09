#include<iostream>
using namespace std;

void swapNum(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}
int main(){
    int x = 10, y = 20;
    cout << " Before x = " << x << ", y = " << y << endl;

    swapNum(x, y);

    cout << "After: x = " << x << ", y = " << y << endl;
    return 0;
}