#include<iostream>
using namespace std;

int main(){
    char arr[] = {'K', 'U', 'S', 'H', 'A', 'A', 'L'};
    for(char x : arr ){ 
        cout << x << " ";
    }
    cout << endl;
    for(auto x : arr ){ 
        cout << x << " ";
    }
    return 0;
}