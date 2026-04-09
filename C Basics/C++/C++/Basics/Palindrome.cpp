#include<iostream>
using namespace std;

bool isPalindromeNumber (int num) {
    int n, digit, rev = 0;
    n = num;

    while ( num > 0) {
        digit = num % 10;
        rev = ( rev * 10) + digit;
        num = num / 10;
    }
    if (n  == rev)
        return true;
    else
        return false;
}
    
int main(){
    
    cout << isPalindromeNumber(121)?"Yes":"No";
    cout << endl;
    cout << isPalindromeNumber(1331)?"Yes":"No";
    cout << endl;
    cout << isPalindromeNumber(117651)?"Yes":"No";
    cout << endl;


    
    return 0;
}