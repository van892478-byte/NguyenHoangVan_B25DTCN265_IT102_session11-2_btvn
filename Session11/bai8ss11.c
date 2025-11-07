#include <stdio.h>

int main() {
    int arr[100];
    int n;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int maxCount = 0; 
    int mostFreq;      

  
    for (int i = 0; i < n; i++) {
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j])
                count++;
        }

        
        if (count > maxCount) {
            maxCount = count;
            mostFreq = arr[i];
        }
    }

    printf("\nPhan tu xuat hien nhieu nhat la: %d", mostFreq);
    printf("\nSo lan xuat hien: %d\n", maxCount);

    return 0;
}

