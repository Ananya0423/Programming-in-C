#include <stdio.h>
int main() {
	int num,d,sum=0;
	scanf("%d",&num);

	if(num < 10000 || num > 99999) {
		printf("Invalid input");
	}
	else {
		d = num;
		while(d > 0) {
			sum += d % 10;
			d /= 10;
		}	

			printf("%d\n", sum);
		 
	}
	

	
	
	
		
		

}
