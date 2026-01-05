// File: 1_sparse_matrix.c
#include <stdio.h>

/**
 * @brief Transforms a dense matrix into a sparse matrix representation.
 * 
 * @param matrix The original dense matrix.
 * @param r Number of rows.
 * @param c Number of columns.
 */
void transformToSparse(int matrix[4][5], int r, int c) {
    int sparse[20][3]; // Max size
    int k = 1;
    int count = 0;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (matrix[i][j] != 0) {
                sparse[k][0] = i;
                sparse[k][1] = j;
                sparse[k][2] = matrix[i][j];
                k++;
                count++;
            }
        }
    }
    // The first row stores the dimensions and the number of non-zero elements
    sparse[0][0] = r; 
    sparse[0][1] = c; 
    sparse[0][2] = count;

    printf("Row\tCol\tValue\n");
    for (int i = 0; i < k; i++)
        printf("%d\t%d\t%d\n", sparse[i][0], sparse[i][1], sparse[i][2]);
}

int main() {
    // Example dense matrix
    int mat[4][5] = {{0,0,3,0,4}, {0,0,5,7,0}, {0,0,0,0,0}, {0,2,6,0,0}};
    
    printf("Transforming Dense Matrix to Sparse Representation:\n");
    transformToSparse(mat, 4, 5);
    
    return 0;
}
