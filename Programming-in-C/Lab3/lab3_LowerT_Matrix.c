#include<stdio.h>
int main() {
	int rows, cols;
	printf("Enter no of rows, columns: ");
	scanf("%d %d", &rows, &cols);
	
	int matrix[rows][cols];
	int isLowerTriangular = 1;
	
	printf("Enter elements of matrix:\n");
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}

	if(rows != cols) {
		printf("Matrix must be square matrix\n");
		return 0;
	}
	
	for (int i = 0; i < rows; i++) {
		for (int j = i + 1; j < cols; j++) {
			if (matrix[i][j]  !=0) {
				isLowerTriangular = 0;
				break;
			}
		}
		if (!isLowerTriangular) {
			break;
		}
	}
	if (isLowerTriangular) {
		printf("Lower triangular matrix\n");
	} else {
		printf("Not a lower triangular matrix\n");
	}
	return 0;
}


