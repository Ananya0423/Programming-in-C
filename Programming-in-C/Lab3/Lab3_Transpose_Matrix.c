#include <stdio.h>

int main() {
int N,i,j;
	int a[100][100];
	scanf("%d",&N);

	for (i = 0; i < N; i++) {
		for (j = 0; j < N; j++) {
			scanf("%d", &a[i][j]);
		}
	}
	for (i = 0; i < N; i++) {
		for (j = 0; j < N; j++) {
			printf("%d ", a[j][i]);
		}
	printf("\n");
	}
	return 0;
}
