#include<stdio.h>
int main(){
	int number = 12345;
	//lay ra tung so
	int s1 = number/10000;
	int s2 = (number/1000) % 10;
	int s3 = (number/100) % 10;
	int s4 = (number/10) % 10;
	int s5 = number % 10;
	//dao nguoc chu so
	int result = s5*10000 + s4*1000 + s3*100 + s2*10 + s1;
	//hien thi
	printf("so ban dau la %d\n",number);
	printf("so sau khi dao nguoc la %d",result);
	
	return 0;
}
