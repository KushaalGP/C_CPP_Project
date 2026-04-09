#include<iostream>
using namespace std;

int main(){
    int arr[] = {2, 2, 1, 1, 2, 0, 1, 0, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int c0 = 0, c1 = 0, c2= 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) c0++;
        else if (arr[i] == 1) c1++;
        else c2++; 
    }
    int index = 0;
    while ( c0 > 0) {
        arr[index++] = 0;
        c0--;
    }
     while ( c1 > 0) {
        arr[index++] = 1;
        c1--;
    }
     while ( c2 > 0) {
        arr[index++] = 2;
        c2--;
    }

    for(int x : arr ){ 
        cout << x << " ";
    }

    
    return 0;
}