#include <stdio.h>

int main() {
    int numbers[] = {4, 7, 2, 7, 3, 7, 2, 2, 3};
    int n = sizeof(numbers) / sizeof(int);
    int maxCount = 0;
    int maxValue;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (numbers[i] == numbers[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            maxValue = numbers[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: %d\n", maxValue);
    printf("So lan xuat hien: %d\n", maxCount);
    return 0;
}
