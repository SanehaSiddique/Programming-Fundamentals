#include<stdio.h>

void printMatrix(int mat[3][3]){
    for(int i =0; i< 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int isRowEchelon(int mat[3][3]){

    for(int row = 1; row < 3; row++){
        int leadingIndex = -1;

        for(int col = 0; col< 3; col++){
            if(mat[row][col] != 0){
                leadingIndex = col;

                break;
            }
        }
        
        if(leadingIndex == -1){
           
            continue;

        }
        
        for(int prevRow = 0; prevRow < row; prevRow++){


            if(mat[prevRow][leadingIndex] != 0){

                return 0; 

            }
        }
    }
    return 1; 
}

void convertToRowEchelon(int mat[3][3]){
    int row = 0;

    for(int col =0; col<3; col++){

        int nonzeroRowIndex = -1;
        
        for(int i=row; i<3; i++){
            if (mat[i][col] != 0) {
                nonzeroRowIndex = i;
                break;
            }
        }
        
        if(nonzeroRowIndex == -1){
            continue; 
        }
        
        if(nonzeroRowIndex != row){

            for(int j =0; j<3; j++){
                int temp = mat[row][j];
                mat[row][j] = mat[nonzeroRowIndex][j];
                mat[nonzeroRowIndex][j] = temp;
            }


        }
        
       
        int leadingCoefficient = mat[row][col];
        for(int j = col; j < 3; j++){
            mat[row][j] /= leadingCoefficient;
        }
        
        for(int i=row + 1; i<3; i++){
            int factor = mat[i][col];
            for(int j = col; j < 3; j++){
                mat[i][j] -= factor * mat[row][j];
            }
        }
        
        row++;
    }
}

int main() {
    int matrix[3][3];

    printf("Enter the elements of the 3x3 matrix:\n");
    
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d", &matrix[i][j]);
        }
    }
    
    printf("Matrix:\n");
    printMatrix(matrix);
    
    if(isRowEchelon(matrix)){
        printf("The matrix is already in row-echelon form.\n");
    } 


    else{
        printf("The matrix is not in row-echelon form. Converting...\n");
        convertToRowEchelon(matrix);
        printf("Matrix in row-echelon form:\n");
        printMatrix(matrix);
    }
    
    return 0;
}