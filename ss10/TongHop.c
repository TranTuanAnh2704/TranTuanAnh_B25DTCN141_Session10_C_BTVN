#include <stdio.h>

int main() {
    int a[100]; // M?ng d? luu tr? các s? nguyên, t?i da 100
    int n = 0;  // S? lu?ng ph?n t? hi?n t?i trong m?ng, ban d?u là 0
    int luaChon; // Bi?n luu l?a ch?n c?a ngu?i dùng

    // Dùng do...while d? l?p l?i menu cho d?n khi ngu?i dùng ch?n 7 (Thoát)
    do {
        // --- In Menu ---
        printf("\n\n------- Quan ly danh sach so nguyen -------\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang (Linear Search)\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort - Tang dan)\n");
        printf("7. Thoat chuong trinh\n");
        printf("-------------------------------------------\n");
        printf("=> Vui long nhap lua chon cua ban: ");
        
        // Ð?c l?a ch?n
        scanf("%d", &luaChon);
        
        // Dùng switch...case d? x? lý t?ng tru?ng h?p
        switch (luaChon) {
            
            // --- 1. Thêm ph?n t? ---
            case 1: {
                int value, index;
                
                // Ki?m tra xem m?ng dã d?y chua
                if (n >= 100) {
                    printf("! Loi: Mang da day, khong the them!\n");
                    break;
                }
                
                printf("Nhap gia tri can them: ");
                scanf("%d", &value);
                printf("Nhap vi tri (chi so) can them (tu 0 den %d): ", n);
                scanf("%d", &index);
                
                // Ki?m tra tính h?p l? c?a v? trí (index)
                // Có th? chèn vào cu?i m?ng (t?i v? trí n)
                if (index < 0 || index > n) {
                    printf("! Loi: Vi tri them khong hop le.\n");
                } else {
                    // D?ch chuy?n các ph?n t? sang ph?i d? t?o ch? tr?ng
                    for (int i = n; i > index; i--) {
                        a[i] = a[i - 1];
                    }
                    a[index] = value; // Thêm giá tr? m?i
                    n++; // Tang s? lu?ng ph?n t?
                    printf("=> Da them %d vao vi tri %d thanh cong.\n", value, index);
                }
                break;
            }
            
            // --- 2. Xóa ph?n t? ---
            case 2: {
                int index;
                
                // Ki?m tra m?ng r?ng
                if (n == 0) {
                    printf("! Loi: Mang rong, khong co gi de xoa!\n");
                    break;
                }
                
                printf("Nhap vi tri (chi so) can xoa (tu 0 den %d): ", n - 1);
                scanf("%d", &index);
                
                // Ki?m tra tính h?p l? c?a v? trí
                if (index < 0 || index >= n) {
                    printf("! Loi: Vi tri xoa khong hop le.\n");
                } else {
                    // D?ch chuy?n các ph?n t? sang trái d? ghi dè
                    for (int i = index; i < n - 1; i++) {
                        a[i] = a[i + 1];
                    }
                    n--; // Gi?m s? lu?ng ph?n t?
                    printf("=> Da xoa phan tu tai vi tri %d thanh cong.\n", index);
                }
                break;
            }
            
            // --- 3. C?p nh?t giá tr? ---
            case 3: {
                int index, newValue;
                
                if (n == 0) {
                    printf("! Loi: Mang rong, khong the cap nhat!\n");
                    break;
                }
                
                printf("Nhap vi tri (chi so) can cap nhat (tu 0 den %d): ", n - 1);
                scanf("%d", &index);
                
                if (index < 0 || index >= n) {
                    printf("! Loi: Vi tri cap nhat khong hop le.\n");
                } else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &newValue);
                    a[index] = newValue; // Ghi dè giá tr? m?i
                    printf("=> Da cap nhat vi tri %d thanh gia tri %d.\n", index, newValue);
                }
                break;
            }
            
            // --- 4. Tìm ki?m (Tuy?n tính - Linear Search) ---
            case 4: {
                int valueToFind;
                int found_index = -1; // -1: chua tìm th?y
                
                if (n == 0) {
                    printf("! Loi: Mang rong, khong the tim kiem!\n");
                    break;
                }
                
                printf("Nhap gia tri can tim: ");
                scanf("%d", &valueToFind);
                
                // Duy?t m?ng t? d?u d?n cu?i
                for (int i = 0; i < n; i++) {
                    if (a[i] == valueToFind) {
                        found_index = i; // Tìm th?y
                        break; // D?ng ? v? trí d?u tiên
                    }
                }
                
                if (found_index != -1) {
                    printf("=> Tim thay %d tai vi tri (chi so) %d.\n", valueToFind, found_index);
                } else {
                    printf("=> Khong tim thay %d trong mang.\n", valueToFind);
                }
                break;
            }
            
            // --- 5. Hi?n th? m?ng ---
            case 5: {
                if (n == 0) {
                    printf("=> Mang hien dang rong.\n");
                } else {
                    printf("=> Cac phan tu trong mang (%d phan tu):\n", n);
                    for (int i = 0; i < n; i++) {
                        printf("%d  ", a[i]);
                    }
                    printf("\n");
                }
                break;
            }
            
            // --- 6. S?p x?p (Bubble Sort - Tang d?n) ---
            case 6: {
                if (n <= 1) {
                    printf("=> Mang rong hoac chi co 1 phan tu, khong can sap xep.\n");
                } else {
                    // Thu?t toán Bubble Sort
                    for (int i = 0; i < n - 1; i++) {
                        for (int j = 0; j < n - i - 1; j++) {
                            if (a[j] > a[j + 1]) {
                                // Hoán v?
                                int temp = a[j];
                                a[j] = a[j + 1];
                                a[j + 1] = temp;
                            }
                        }
                    }
                    printf("=> Da sap xep mang theo thu tu tang dan.\n");
                }
                break;
            }
            
            // --- 7. Thoát ---
            case 7:
                printf("=> Tam biet! Hen gap lai.\n");
                break;
            
            // --- L?a ch?n không h?p l? ---
            default:
                printf("! Loi: Lua chon khong hop le. Vui long chon tu 1 den 7.\n");
                break;
        
        } // K?t thúc switch...case
        
        // T?m d?ng màn hình d? ngu?i dùng xem k?t qu? (n?u không ph?i là thoát)
        if (luaChon != 7) {
            printf("\n(Nhan Enter de tiep tuc...)");
            // Xóa b? d?m d?u vào (d? getchar ho?t d?ng dúng)
            while (getchar() != '\n'); 
            getchar(); // Ch? ngu?i dùng nh?n Enter
        }
        
    } while (luaChon != 7); // Ði?u ki?n l?p

    return 0; // K?t thúc chuong trình
}
