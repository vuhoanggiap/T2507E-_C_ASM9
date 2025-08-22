#include <stdio.h>
void sapXep(int taphop[],int n){
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(taphop[j] > taphop[j+1]){
				int temp = taphop[j];
				taphop[j] = taphop[j+1];
				taphop[j+1] = temp;
			}
		}
	}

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
	
	sapXep(taphop,n);
	printf("thu tu tu nho den lon la: ");
	for (int i = 0; i < n; i++) {
        printf("%d ", taphop[i]);
    }
	return 0;
}
