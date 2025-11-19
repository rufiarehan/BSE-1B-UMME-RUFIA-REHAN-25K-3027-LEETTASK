#include <stdio.h>
#include <string.h>

void rotate_char_matrix(char** matrix, int matrixSize) {
    if (matrixSize == 0) {
        return;
    }

    int N = matrixSize;
int i;
int j;
    for (i = 0; i < N; i++) {
        for (j = i + 1; j < N; j++) {
           
            char temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

    for (i = 0; i < N; i++) {
        int left = 0;
        int right = N - 1;

        while (left < right) {
        
            char temp = matrix[i][left];
            matrix[i][left] = matrix[i][right];
            matrix[i][right] = temp;

            left++;
            right--;
        }
    }
}


void printCharMatrix(char** matrix, int N) {
	int i;
    for (i = 0; i < N; i++) {
        printf("%s\n", matrix[i]);
    }
}


int main() {
   
    int N = 3;

    char row1[] = "123";
    char row2[] = "456";
    char row3[] = "789";

    char* char_matrix[3] = {row1, row2, row3};

    printf("--- Input Matrix of Characters ---\n");
    printCharMatrix(char_matrix, N);
  

    rotate_char_matrix(char_matrix, N);

    printf("\n--- Output Matrix (Rotated 90 deg clockwise) ---\n");
    printCharMatrix(char_matrix, N);
    
    
    return 0;
}
