#include <stdio.h>
int tongSo(int n){
	int tong = 0;
	int socuoi;
	if(n < 0){
		n *= -1;
		for(;n > 0;){
        	socuoi = n % 10;
        	tong -= socuoi;
        	n /= 10;
		}
		return tong;
	}else if(n < 10){
		return n;
	}else if(n > 10){
		for(;n > 0;) {
        	socuoi = n % 10;
        	tong += socuoi;
        	n /= 10;
		}
		return tong;
	}else{
		tong = 0;
		return tong;
	}
};

int main(){
	int n,tong = 0;
	printf("hay nhap 1 so nguyen n: ");
	scanf("%d",&n);
	printf("tong cac chu so cua %d la: %d",n,tongSo(n));
	return 0;
}
