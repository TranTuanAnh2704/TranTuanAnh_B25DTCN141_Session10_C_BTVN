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
    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);
    int found_index = -1; 
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            found_index = i; 
            break;
        }
    }
    if (found_index != -1) {
        printf("Tim thay %d tai chi so (index): %d\n", x, found_index);
    } else {
}
}
