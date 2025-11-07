#include <stdio.h>

int main() {
    int arr[100];
    int n;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu.\n");
        return 0;
    }

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int max1 = arr[0];
    int max2 = -9999999; 

    
    for (int i = 1; i < n; i++) {
        if (arr[i] > max1) {
            max1 = arr[i];
        }
    }

    
    for (int i = 0; i < n; i++) {
        if (arr[i] != max1 && arr[i] > max2) {
            max2 = arr[i];
        }
    }

    if (max2 == -9999999)
        printf("Khong co phan tu lon thu hai (tat ca cac phan tu bang nhau).\n");
    else {
        printf("\nPhan tu lon nhat: %d", max1);
        printf("\nPhan tu lon thu hai: %d\n", max2);
    }

    return 0;
}
	 

