#include <stdio.h>
int main () {
	int n,number[5];
	printf("nhap tu");
	scanf("%d",&n);
	for(int i =0; i<n;i++){
		printf("number[%d]",i);
		scanf("%d",&number[i]);
	}
	
	for(int i= 0;i<n;i++){
		for(int j=0;j<n-i-1;j++){
		if(number[j]>number[j +1]){
		
		int temp=number[j];
		number[j]=number[j+1];
		number[j+1] =temp;
	}
    }
}
	printf("mang khi dc sap xep : ");
	for(int i=0;i<5;i++){
		printf("%d ",number[i]);
	}
	return 0;
}
