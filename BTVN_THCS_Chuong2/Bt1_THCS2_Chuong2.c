#include<stdio.h>
int main(){
	int age ;
	char name[50] ;
	printf("Hay nhap ten cua ban : ");
	scanf("%s", &name);
	printf("\nHay nhap tuoi cua ban : ");
	scanf("%d", &age);
	printf("\nTen ban la : %s , ban %d tuoi", name , age);	
	return 0;
}
