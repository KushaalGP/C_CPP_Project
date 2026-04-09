#include<stdio.h>

int main(){
    int r, c, i, j;
    int matrix [10][10];
    int rowsum;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);
 
    printf("Enter elements of the Matrix: \n");
    for (i=0; i<r; i++) {
        rowsum = 0;
        for (j=0;j<c; j++){
            scanf("%d", &matrix[i][j]);
            rowsum += matrix[i][j];
            
            }

            printf("Sum of Row %d = %d \n", i+1, rowsum);
         }

    return 0;
}