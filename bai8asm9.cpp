#include <stdio.h>
int lonNhat(int taphop[],int n){
	int lonnhat = taphop[0];
	for(int i = 1;i < n;i++){
		if(lonnhat > taphop[i]){
			lonnhat = taphop[i];
		}
	}
	return lonnhat;
	
};

int main(){
	int n;
	printf("hay nhap so nguyen n: ");
	scanf("%d",&n);
	int taphop[n];
	for(int i = 0;i < n;i++){
		printf("nhap so thu %d: ",i + 1);
		scanf("%d",&taphop[i]);
	}
	
	printf("so nho nhat trong mang %d so la: %d",n,lonNhat(taphop,n));
	return 0;
}
