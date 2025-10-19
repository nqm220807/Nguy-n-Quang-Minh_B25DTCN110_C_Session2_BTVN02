#include<stdio.h>
int main(){
	int a = 10, b = 6, c = 2;
	//tinh bieu thuc
	int A = pow(a,3) + pow(b,2) + 2*c + sqrt(a+b-c);
	//hien thi
	printf("ket qua bieu thuc la %d",A);
	
	return 0;
}
