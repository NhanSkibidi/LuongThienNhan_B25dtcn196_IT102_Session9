#include<stdio.h>
int main() {
	int n , i ,a[100];
	float tong=0;
	printf("nhap so phan tu: ");
	scanf("%d",&n) ;
	for(i=0;i<n;i++) {
		printf("a[%d]=",i) ;
		scanf("%d",&a[i]) ;
		tong+=a[i] ;
	}
	printf("gia tri trung binh= %.2f", tong/n) ;
	return 0; 
}
