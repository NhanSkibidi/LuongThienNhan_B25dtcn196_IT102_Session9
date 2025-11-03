#include<stdio.h>
 int main(){
 	int n,i,x,found=0;
	 int a[100];
	 printf("nhap so phan tu: ");
	 scanf("%d",&n) ;
	 for(i=0;i<n;i++){
	 	printf("a[%d]= ",i) ;
	 	scanf("%d",&a[i]) ;
	 } 
	 printf("Nhap gia tri can tim x: ") ;
	 scanf("%d",&x) ;
	 for(i=0;i<n;i++){
	 	if (a[i]==x) {
	 		printf("tim thay %d o vi tri %d\n",x,i) ;
	 		found = 1; 
		 }
	 } 
	 if (found ==0) 
	 printf("khong tim thay %d trong mang \n",x) ;
	 return 0; 
 } 
