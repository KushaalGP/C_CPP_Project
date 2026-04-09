#include<iostream>
#include<cstdlib> // initializes dma malloc , calloc, realloc, and free .
using namespace std;

int main(){
    int n;
    cin >> n ;
    int *arr = new int[n]; // this is a dynamic array of n elements
    for( int i =0; i < n; i ++){
        cin >> arr[i];
    }
    
    for( int i =0; i < n; i ++){
        cout << arr[i] << " ";
    }
    delete[] arr;
    return 0;
}
