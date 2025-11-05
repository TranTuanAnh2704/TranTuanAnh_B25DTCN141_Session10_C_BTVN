#include <stdio.h>

int main() {
    int id[100];  
    int gia[100];  
    int n;       
    
    printf("Nhap so luong san pham n: ");
    scanf("%d", &n);
    printf("Nhap gia ban cho %d san pham:\n", n);
    for (int i = 0; i < n; i++) {
        printf("  Gia san pham (ID %d): ", i);
        scanf("%d", &gia[i]);
        id[i] = i; 
    }
    int id_can_tim;
    printf("\nNhap ma san pham (ID) ban can tim: ");
    scanf("%d", &id_can_tim); 
    
    int found = 0; 
    for (int i = 0; i < n; i++) {
        if (id[i] == id_can_tim) {
            if (id[i] == id_can_tim) {
                printf("\nGia cua san pham voi ma ID %d: %d\n", id_can_tim, gia[i]);
                found = 1;
                break;
            }
        }
    }
    
    if (found == 0) {
        printf("\nKhong tim thay san pham voi ma ID %d.\n", id_can_tim);
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (gia[j] > gia[j + 1]) {
                int temp_gia = gia[j];
                gia[j] = gia[j + 1];
                gia[j + 1] = temp_gia;
                int temp_id = id[j];
                id[j] = id[j + 1];
                id[j + 1] = temp_id;
            }
        }
    }
    printf("\nDanh sach gia san pham sau khi sap xep:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", gia[i]);
    }
    printf("\n");
    
    return 0;
}
