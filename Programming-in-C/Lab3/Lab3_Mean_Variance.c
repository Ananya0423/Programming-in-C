#include<stdio.h>
#include<math.h>
int main() {
	int n;
	printf("Enter the number of values: ");
	scanf("%d", &n);
	double values[n];
	double sum = 0.0;

	printf("Enter values : ");
	for (int i = 0; i <n; i++) {
		scanf("%lf", &values[i]);
		sum += values[i];
	}
	double mean = sum / n;
	double sum_squared_diff = 0.0;
	for (int i = 0; i<n; i++) {
		double diff = values[i] - mean;
		sum_squared_diff += diff * diff;
	}
	double variance = sum_squared_diff / n;
	double deviance = sqrt(variance);

	printf("Mean = %.2f\n", mean);
	printf("Variance = %.2f\n", variance);
	printf("Deviation = %.2f\n", deviance);
}