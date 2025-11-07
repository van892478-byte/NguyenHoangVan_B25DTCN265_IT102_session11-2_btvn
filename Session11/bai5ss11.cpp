#include <stdio.h>
#include <string.h>

int main() {
    char arr[5][50] = {
        "apple",
        "banana",
        "orange",
        "grape",
        "mango"
    }; 

    char target[50];
    int found = -1;

    printf("Mang chuoi hien co:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d. %s\n", i, arr[i]);
    }

    printf("\nNhap chuoi can tim: ");
    scanf("%s", target);

   
    for (int i = 0; i < 5; i++) {
        if (strcmp(arr[i], target) == 0) {
            found = i;
            break;
        }
    }

    if (found != -1)
        printf("Chuoi '%s' duoc tim thay tai vi tri %d.\n", target, found);
    else
        printf("Khong tim thay chuoi '%s' trong mang.\n", target);

    return 0;
}

