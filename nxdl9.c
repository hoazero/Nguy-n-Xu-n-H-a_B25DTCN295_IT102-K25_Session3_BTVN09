#include <stdio.h>
int main(){
	int n;
	double A;
	do {
		printf("Nhap so nguyen duong n (n > 1): ");
		scanf("%d",&n);
		if(n <= 1)
		   printf("Gia tri n khong hop le! \n");
	} while(n <= 1);
	
	A = 1.0 / ((n - 1.0) * n) 
	  + 1.0 / (n * (n + 1.0)) 
	  + 1.0 / ((n + 1.0) * (n + 2.0));
	printf("A = %f \n", A);
	
	return 0;
}
