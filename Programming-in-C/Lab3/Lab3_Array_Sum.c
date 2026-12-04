#include<stdio.h>
int main() {
	int n;
	if(scanf("%d", &n) != 1) {
		return 0;
	}
	int positive_sum = 0;
	int negative_sum = 0;

	for (int i = 0; i<n; i++) {
		int element;
		if (scanf("%d", &element) != 1) {
			break;
		}
		if (element > 0) {
			positive_sum += element;
		} else if (element < 0) {
			negative_sum += element;
		}
	}
	printf("%d\n", positive_sum);
	printf("%d\n", negative_sum);

	return 0;
}