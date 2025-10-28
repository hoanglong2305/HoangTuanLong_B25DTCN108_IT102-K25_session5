#include <stdio.h>

int main() {
    float heSoLuong, luong, thuong = 0, phuCap;
    int ngayCong, chucVu;
    
    //Nhap du lieu
    printf("Nhap he so luong: ");
    scanf("%f", &heSoLuong);
    
    printf("Nhap so ngay cong trong thang: ");
    scanf("%d", &ngayCong);
    
    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucVu);
    
    if (heSoLuong <= 0 || ngayCong <= 0 || ngayCong > 31) {
        printf("Du lieu nhap vao khong hop le!\n");
    }
    
    //Tinh phu cap theo chuc vu
    switch (chucVu) {
        case 1:
            phuCap = 500000;
            break;
        case 2:
            phuCap = 1000000;
            break;
        case 3:
            phuCap = 2000000;
            break;
        default:
            printf("Chuc vu khong hop le!\n");
            return 1;
    }
    
    //Tinh thuong neu tren 26 ngay cong
    if (ngayCong > 26) {
        thuong = (ngayCong - 26) * 200000;
    }
    
    //Tinh luong
    luong = ngayCong * 160000 * heSoLuong + phuCap + thuong;
    
    //Hien thi ket qua
    printf("So ngay cong: %d\n", ngayCong);
    
    switch (chucVu) {
        case 1:
        	printf("Chuc vu: Nhan vien\n");
			break;
        case 2:
        	printf("Chuc vu: To truong\n"); 
			break;
        case 3:
        	printf("Chuc vu: Quan ly\n"); 
			break;
    }
    
    printf("Luong co ban: %.0f VND\n", ngayCong * 160000 * heSoLuong);
    printf("TONG LUONG: %.0f VND\n", luong);
    
    return 0;
}
