#include <stdio.h>

int main() {
    int a[100]; 
    int n;      
    int x;      
  
    printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);
    printf("Nhap %d phan tu vao mang:\n", n);
    for (int i = 0; i < n; i++) {
        printf("  a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    if (n > 0) { 
        int min_val = a[0]; 
        for (int i = 1; i < n; i++) {
            if (a[i] < min_val) {
                min_val = a[i]; 
            }
        }
        printf("\nSo nguyen nho nhat trong mang la: %d\n", min_val);
        
    } else {
        printf("\nMang rong, khong co phan tu nho nhat.\n");
    }
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i; 
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min_idx]) {
                min_idx = j; 
            }
        }
        if (min_idx != i) {
            int temp = a[i];
            a[i] = a[min_idx];
            a[min_idx] = temp;
        }
    }
    printf("\nMang sau khi sap xep theo thu tu tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    printf("\nNhap so nguyen can tim trong mang da sap xep: ");
    scanf("%d", &x);

    int left = 0;
    int right = n - 1;
    int found_index = -1; 
    
    while (left <= right) {
        int mid = (left + right) / 2;
        
        if (a[mid] == x) {
            found_index = mid; 
            break;
        }
        
        if (a[mid] < x) {
            left = mid + 1; 
        } else {
            right = mid - 1; 
        }
    }
    if (found_index != -1) {
        printf("\nPhan tu %d co chi so %d trong mang da sap xep.\n", x, found_index);
    } else {
        printf("\nKhong tim thay %d trong mang da sap xep.\n", x);
    }
    
    return 0;
}
