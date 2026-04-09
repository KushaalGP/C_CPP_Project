#include<stdio.h>

int main(){
    int r, c, i, j;
    int matrix [10][10];
    int colSum;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);
 
    printf("Enter elements of the Matrix: \n");
    for (i=0; i<r; i++) {
        for (j=0;j<c; j++){
            scanf("%d", &matrix[i][j]);
            }
         }

        for (j=0; j<c; j++) {
        colSum = 0;
          for (i=0;i<r; i++){
            colSum += matrix[i][j];
            
            }

            printf("Sum of Columns %d = %d \n", j+1, colSum);
         }

    return 0;
}