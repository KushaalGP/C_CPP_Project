#include<iostream>
#define PI 3.14
using namespace std;


namespace utility {
    int square (int num) {
        return num * num;
    }
    double cylinderVol(double r, double h ) {
        return PI * r * r * h;

    }
}
int main(){

    int n;
    int sum = 0;

    cout << "Enter value of n: "; 
    cin >> n;

    for (int i = 1; i<=n; i++){
        sum = sum+i;
    }
    cout << "Sum of 1 to " << n << " is " << sum << endl ; 

    cout << utility::cylinderVol(10, 20) << endl;

    cout << utility::square(100) << endl;

    return 0;
}