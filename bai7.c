#include<stdio.h>
int main(){
	int number = 12345;
	//tach tung chu so bang chia nguyen va chia lay du
	int s1 = (number/10000);
	int s2 = (number/1000) % 10;
	int s3 = (number/100) % 10;
	int s4 = (number/10) % 10;
	int s5 = number% 10;
	//tong 5 so
	int sum = s1 + s2 + s3 + s4 + s5;
	//hien thi 
	printf("so ban dau la %d\n",number);
	printf("cac chu so la %d,%d,%d,%d,%d\n",s1,s2,s3,s4,s5);
	printf("tong cua 5 chu so la %d",sum);
	return 0;
}
