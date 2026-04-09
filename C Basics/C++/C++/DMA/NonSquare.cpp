#include<iostream>
using namespace std;

int main(){
    int n;
    int m;
    cin >> n >> m ;

    int **squareMatrix = new int*[n]; // two stars for row and columns >> this only initializes the rows

    for( int i = 0; i < n ; i++){
        squareMatrix[i] = new int[m]; // this is each row of size n 
        for( int j = 0; j < m; j++){
           cin >> squareMatrix[i][j];
        }   

    }

    for( int i = 0; i < n ; i++){
        for( int j = 0; j < m; j++){
           cout << squareMatrix[i][j] << " ";
        }   
        cout << endl;
    }
    delete [] squareMatrix;
}