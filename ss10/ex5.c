#include <stdio.h>

int main() {
    int a[100]; 
    int n;      
    int x;      
    int count = 0; 
    printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);
    printf("Nhap %d phan tu vao mang:\n", n);
    for (int i = 0; i < n; i++) {
        printf("  a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    printf("Nhap gia tri x can tim va dem: ");
    scanf("%d", &x);
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            count = count + 1; 
        }
    }
    printf("Tong so lan xuat hien: %d\n", count);
    
    return 0;
}
