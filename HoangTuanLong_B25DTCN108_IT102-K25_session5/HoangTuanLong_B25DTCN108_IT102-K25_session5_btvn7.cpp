#include <stdio.h>

int main() {
    char c;
    printf("Nhap vao mot ky tu: ");
    scanf("%c", &c);

    if (c >= 'a' && c <= 'z') {
        
        char chuHoa = c - 32;
        printf("Chu hoa tuong ung: %c\n", chuHoa);
    }
    else if (c >= 'A' && c <= 'Z') {
        
        char chuThuong = c + 32;
        printf("Chu thuong tuong ung: %c\n", chuThuong);
    }
    else {
        printf("Khong phai chu cai.\n");
    }

    return 0;
}
