#include <stdio.h>

int main() {
    int numbers[] = {100, 90, 80, 110, 120};
    int n = sizeof(numbers) / sizeof(int);
    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu.\n");
        return 0;
    }
    int buyPrice = numbers[0];
    int minLoss = 0;
    int hasLoss = 0;

    for (int i = 1; i < n; i++) {
        int change = numbers[i] - buyPrice;
        if (change < 0) { 
            if (!hasLoss || change > minLoss) {
                minLoss = change;
                hasLoss = 1;
            }
        }
    }
    if (hasLoss)
        printf("Ban nen ban vao thang co gia %d de lo it nhat: %d don vi.\n", buyPrice + minLoss, minLoss);
    else
        printf("Khong co thang nao bi lo. Ban luon co the ban de lai.\n");
    return 0;
}
