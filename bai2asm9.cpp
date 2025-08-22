#include <stdio.h>
int uCln(int a,int b){
	int ucln = (a < b) ? a : b;
	for(;ucln > 0;){
		if(a % ucln == 0 && b % ucln == 0){
			break;
		}
		ucln--;
	}
	return ucln;
};

int main(){
	int a,b;
	printf("nhap so a: ");
	scanf("%d",&a);
	printf("nhap so b: ");
	scanf("%d",&b);
	if(a < 0 || b < 0){
		printf("so da nhap khong hop le!");
		return 0;
	}
	printf("UCLN cua hai so a va b la: %d",uCln(a,b));
	
	
}
