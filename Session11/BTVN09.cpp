#include <stdio.h>

int main() {
    int numbers[] = {1, 3, 5, 3, 7, 1, 9, 5, 3};
    int n = sizeof(numbers) / sizeof(int);
    int i, j;
    printf("Mang ban dau: ");
    for (i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (numbers[i] == numbers[j]) {
                for (int t = j; t < n - 1; t++) {
                    numbers[t] = numbers[t + 1];
                }
                n--;
                j--;
            }
        }
    }
    printf("\nMang sau khi loai bo trung lap: ");
    for (i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    return 0;
}

