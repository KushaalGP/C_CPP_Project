#include<iostream>
using namespace std;

void arrangeArray(int arr[], int n) {
    int result[n];
    int index = 0;

    for(int i=0; i < n; i++){
        if(arr[i] % 2 != 0){
            result[index++] = arr[i];
        }
    }
    for(int i=0; i < n; i++){
        if(arr[i] % 2 == 0){
            result[index++] = arr[i];
        }
    }
     
    for(int i:result){
        cout << i << " " ;
       
    }
}
int main(){
     int arr[] = {3, 5, 7, 1, 2, 4, 6, 8, 0};
     int size = sizeof (arr) / sizeof(arr[0]);

     arrangeArray(arr, size);

    return 0;
}