#include <stdio.h>

int tongChuSo(int n){
	int a,tong = 0;
	for(;n > 0;){
		a = n % 10;
		n /= 10;
		tong += a;
	};
	return tong;
}
int main(){
	int n;
	printf("hay nhap n: ");
	scanf("%d",&n);
	printf("%d la tong cua cac chu so trong so do!",tongChuSo(n));
}

