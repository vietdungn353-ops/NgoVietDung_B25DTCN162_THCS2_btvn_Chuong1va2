#include <stdio.h>

int main() {
    int counter = 0;
    
    printf("Khoi tao\n");
    printf("Gia tri ban dau cua counter: %d\n", counter);

    printf("\n(counter++)\n");
    printf("Gia tri in ra trong dong lenh nay: %d\n", counter++);
    printf("Gia tri counter SAU khi tang: %d\n", counter); 
    
    printf("\n(++counter)\n");
    printf("Gia tri in ra trong dong lenh nay: %d\n", ++counter);
    printf("Gia tri counter SAU khi tang: %d\n", counter);
    
    printf("\n(counter--)\n");
    printf("Gia tri in ra trong dong lenh nay: %d\n", counter--);
    printf("Gia tri counter SAU khi giam: %d\n", counter);
    
    printf("\n(--counter)\n");
    printf("Gia tri in ra trong dong lenh nay: %d\n", --counter);
    printf("Gia tri counter SAU khi giam: %d\n", counter);
    
    return 0;
}
