#include <stdio.h>

int main() {
    float num, sum = 0;
    int count = 0;

    do {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%f", &num);

        if (num != 0) {
            sum += num;   
            count++;      
        }

    } while (num != 0);

    if (count > 0) {
        float average = sum / count;
        printf("Tong: %.0f\n", sum);
        printf("Trung binh: %.1f\n", average);
    } else {
        printf("Khong co so nao duoc nhap.\n");
    }

    return 0;
}

