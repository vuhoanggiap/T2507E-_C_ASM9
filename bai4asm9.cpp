#include <stdio.h>

int soMu(int x, int y){
	
	if(y > 0){
		int S = 1;
		for(int i = 1;i <= y;i++){
			S *= x;
		}
		return S;
	}else if(y == 0){
		x = 1;
		return x;
	}else{
		for(int i = -1;i <= y;i--){
			x /= 10;
		};
		return x;
	}
}

int main(){
	int x,y;
	printf("hay nhap so x: ");
	scanf("%d",&x);
	printf("hay nhap so y: ");
	scanf("%d",&y);
	
	printf("so %d voi so mu %d la: %d",x,y,soMu(x,y));
	return 0;
}
