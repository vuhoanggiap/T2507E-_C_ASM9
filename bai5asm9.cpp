#include <stdio.h>
int soDaoNguoc(int n,int daonguoc){
	int socuoi;
	if(n < 0){
		n *= -1;
		for(;n > 0;){
        	socuoi = n % 10;          
        	daonguoc = daonguoc * 10 + socuoi;
        	n /= 10;
		}
		return daonguoc;
	}else if(n < 10){
		return n;
	}else if(n > 10){
		for(;n > 0;) {
        	socuoi = n % 10;
        	daonguoc = daonguoc * 10 + socuoi;
        	n /= 10;
		}
		return daonguoc;
	}else{
		daonguoc = 0;
		return daonguoc;	
	}
};
	

int main(){
	int n,daonguoc;
	printf("hay nhap 1 so nguyen n: ");
	scanf("%d",&n);
	printf("so dao nguoc cua %d la: %d",n,soDaoNguoc(n,daonguoc));
	return 0;
}
