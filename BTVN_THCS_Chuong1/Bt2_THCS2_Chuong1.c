#include<stdio.h>
int main(){
	int x, y ;
	printf("Hay nhap 2 so nguyen : ");
	scanf("%d" "%d", &x , &y);
	printf("\nTong 2 so la : %d", x+y);
	printf("\nHieu 2 so la : %d", x-y);
	printf("\nTich 2 so la : %d", x*y);
	if(y==0){
		printf("\nLoi");
	}else{
		printf("\nThuong 2 so la : %.2f", (float)x/y);
	}
	if(x<y){
		printf("\nx nho hon y");
	}else if(x==y){
		printf("\nx bang y");
	}else{
		printf("\nx lon hon y"); 
	}	
	return 0;
}
