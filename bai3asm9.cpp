#include <stdio.h>
int bCnn(int a,int b){
	int ucln = (a < b) ? a : b;
	for(;ucln > 0;){
		if(a % ucln == 0 && b % ucln == 0){
			break;
		}
		ucln--;
	}
	int bcnn = (a*b) / ucln;
	return bcnn;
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
	printf("BCNN cua hai so a, b la: %d",bCnn(a,b));
	
	
}
