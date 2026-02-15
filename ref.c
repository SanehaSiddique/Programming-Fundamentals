#include <stdio.h>

void printMatrix(int m, int n, double mat[m][n]) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%0.2f ", mat[i][j]);
        }
        printf("\n");
    }
}

void rowEchelonForm(int m, int n, double mat[m][n]) {
    int lead = 0;
    
    for (int r = 0; r < m; r++) {
        if (lead >= n)
            break;
        
        int i = r;
        while (mat[i][lead] == 0) {
            i++;
            if (i == m) {
                i = r;
                lead++;
                if (lead == n)
                    break;
            }
        }
        
        for (int j = 0; j < n; j++) {
            double temp = mat[r][j];
            mat[r][j] = mat[i][j];
            mat[i][j] = temp;
        }
        
        double lv = mat[r][lead];
        for (int j = 0; j < n; j++)
            mat[r][j] /= lv;
        
        for (i = 0; i < m; i++) {
            if (i != r) {
                double factor = mat[i][lead];
                for (int j = 0; j < n; j++)
                    mat[i][j] -= factor * mat[r][j];
            }
        }
        
        lead++;
    }
}

int main() {
    int m, n;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &m, &n);

    double matrix[m][n];

    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%lf", &matrix[i][j]);
        }
    }

    rowEchelonForm(m, n, matrix);
    printf("Matrix in row echelon form:\n");
    printMatrix(m, n, matrix);

    return 0;
}