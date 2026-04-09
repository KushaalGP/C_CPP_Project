#include<iostream>
using namespace std;

int findLargest( int a, int b, int c){
    if( a>b && a>c ){
        return a;
    } else if (b >a && b>c){
        return b;
    } else if (c>a && c>b) {
        return c;
    }
    else {
        cout << "All are equal" << endl;
        return c;
    }
}

int main(){
    int num1, num2, num3;
    cout << "Enter the three numbers: ";
    cin >> num1 >> num2 >> num3;

    int result = findLargest(num1, num2, num3);

    cout << "The Largest number is: " << result << endl;

    return 0;
}