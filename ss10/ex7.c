#include <stdio.h>

int main() {
    int a[100]; 
    int n;      
    int x;      
    printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);
    printf("Nhap %d phan tu (da sap xep tang dan):\n", n);
    for (int i = 0; i < n; i++) {
        printf("  a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    printf("Nhap gia tri x can tim: ");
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
        printf("Tim thay %d tai chi so (index): %d\n", x, found_index);
    } else {
        printf("Khong tim thay\n");
    }
    
    return 0;
}
