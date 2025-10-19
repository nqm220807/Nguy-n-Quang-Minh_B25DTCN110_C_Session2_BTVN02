#include<stdio.h>
int main(){
	//khai bao va khoi tao bien
	int number1 = 6, number2= 9;
	float number3 = 3.6;
	//tong 3 so
	float tong_thuc = number1 + number2 + number3;
    //tong 3 so nguyen
	int tong_nguyen = number1 + number2 + (int)number3;
    //hien thi ket qua
	printf("tong thuc la %.1f\n",tong_thuc);
	printf("tong cua 30 so nguyen la %d",tong_nguyen);
	
	return 0;
}
