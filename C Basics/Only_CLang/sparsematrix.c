#include<stdio.h>

int main(){
    int r, c, i, j;
    int matrix [10][10];
    int zero_count = 0;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of the Matrix: \n");
    for (i=0; i<r; i++) {
        for (j=0;j<c; j++){
            scanf("%d", &matrix[i][j]);
            if (matrix[i][j]==0){
                zero_count++;
            }
        }
    }

    if (zero_count > (r*c)/2) {
        printf("The matrix is a Sparse Matrix.\n");
    } else {
        printf("The matrix is not a Sparse Matrix.\n");
    }

    return 0;
}