#include <stdio.h>
int maximalSquare(int (*matrix)[2], int matrixSize, int* matrixColSize) {
    int largest=0;
    int squaresSize=1;

    for(int i=0;i<matrixSize; i++){
        for(int j=0;j<*matrixColSize; j++){
            if(matrix[i][j]==1){
                
                squaresSize=1;
                int r=i+1 , c=j+1;
                
                while(r<matrixSize && c<*matrixColSize){
                    int valid=1;
                    for(int it=i;it<=r;it++){
                        if(matrix[it][c]==0){
                            valid=0;
                            break;
                        }
                        squaresSize++;
                    }
                    for(int it=j;it<c;it++){
                        if(matrix[r][it]==0){
                            valid=0;
                            break;
                        }
                        squaresSize++;
                    }
                    if(largest<squaresSize){
                    printf("if35\n");
                    largest=squaresSize;
                }
                    if(valid==0){
                        squaresSize=0;
                        break;
                        }            
                    r++;
                    c++;
                    }
                    printf("9line %d\n", squaresSize);
                if(largest<squaresSize){
                    printf("if35\n");
                    largest=squaresSize;
                }
            }
        }
    }
    return largest;
}
// Function to print a 2x2 matrix

int main() {
    // Hardcoded 2x2 matrices
    int matrix1[2][2] = {
        {1, 0},
        {0, 0}
    };
    int matrix2[2][2] = {
        {0, 1},
        {1, 0}
    };
    int a=2;
    printf("Ans is : %d\n",maximalSquare(matrix1,2, &a));
    printf("Ans is : %d\n",maximalSquare(matrix1,2, &a));
    return 0;
}
