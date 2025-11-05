#include <stdio.h>

int main() {
    int a[100]; 
    int n;     
    int x;      
    
    printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);
    printf("Nhap %d phan tu (chua sap xep):\n", n);
    for (int i = 0; i < n; i++) {
        printf("  a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    printf("\nMang sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    printf("Nhap gia tri can tim: ");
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
        printf("Chi so cua phan tu can tim: %d\n", found_index);
    } else {
        printf("Khong tim thay %d trong mang.\n", x);
    }
    
    return 0;
}
