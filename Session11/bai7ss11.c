#include <stdio.h>

int main() {
    int n;
    float prices[100]; 

    printf("Nhap so thang theo doi: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Can it nhat 2 thang de tinh toan.\n");
        return 0;
    }

    printf("Nhap gia co phieu tung thang:\n");
    for (int i = 0; i < n; i++) {
        printf("Thang %d: ", i + 1);
        scanf("%f", &prices[i]);
    }

    float buyPrice = prices[0]; 
    float minLoss = 0;          
    int bestMonth = -1;         

    for (int i = 1; i < n; i++) {
        float diff = prices[i] - buyPrice; 

        if (diff < 0) { 
            if (bestMonth == -1 || diff > minLoss) {
                minLoss = diff;
                bestMonth = i + 1; 
            }
        }
    }

    if (bestMonth == -1) {
        printf("\nKhong co thang nao bi lo (tat ca deu lai hoac bang von).\n");
    } else {
        printf("\nThang nen ban de lo it nhat la: Thang %d", bestMonth);
        printf("\nGia ban: %.2f", prices[bestMonth - 1]);
        printf("\nSo lo nho nhat: %.2f\n", minLoss);
    }

    return 0;
}

