#include<stdio.h>
int main(){
	int so1 = 5, so2 = 10, tong, hieu, tich, thuong;
	//thuc hien phep tinh
	tong = so1 + so2;
	hieu = so1 - so2;
	tich = so1 * so2;
	thuong = so1 / so2;
	// in ket qua ra man hinh
	printf("tong cua %d va %d la %d\n",so1,so2,tong);
	printf("hieu cua %d va %d la %d\n",so1,so2,hieu);
	printf("tich cua %d va %d la %d\n",so1,so2,tich);
	printf("thuong cua %d va %d la %d\n",so1,so2,thuong);
	
	return 0;
}
