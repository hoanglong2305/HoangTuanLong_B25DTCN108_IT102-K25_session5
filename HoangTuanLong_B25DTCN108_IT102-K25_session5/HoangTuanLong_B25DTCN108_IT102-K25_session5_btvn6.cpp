#include <stdio.h>

int main() {
    float a, b, result;
    char toanTu;
    
    printf("Nhap so thuc a: ");
    scanf("%f", &a);
    printf("Nhap so thuc b: ");
    scanf("%f", &b);
    
    printf("Nhap ky hieu toan tu: ");
    scanf(" %c", &toanTu)	;
    
    switch (toanTu) {
        case '+':
            result = a + b;
            printf("Vay ket qua cua toan tu la: %.2f\n", result);
            break;
        case '-':
            result = a - b;
            printf("Vay ket qua cua toan tu la: %.2f\n", result);
            break;
        case '*':
            result = a * b;
            printf("Vay ket qua cua toan tu la: %.2f\n", result);
            break;
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            } else {
                result = a / b;
                printf("Vay ket qua cua toan tu la: %.2f\n", result);
            }
            break;
            
        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }
    return 0;
}
