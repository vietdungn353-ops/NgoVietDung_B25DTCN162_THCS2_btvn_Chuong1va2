#include<stdio.h>
int main(){
	int arr[100], size, sum = 0;
	printf("Hay nhap so phan tu cua day : ");
	scanf("%d",&size);
	printf("Hay nhap gia tri cho tung phan tu\n");
	for(int i = 0; i<size; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	for(int i=0; i<size; i++){
		if(arr[i]%2==1){
			sum = sum + arr[i];
		}
	}
	printf("Tong cac so le trong day la : %d ", sum);

	return 0;
}
