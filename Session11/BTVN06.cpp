#include<stdio.h>
int main(){
	 int numbers[] = {10, 45, 22, 78, 78, 33, 9};
    int n = sizeof(numbers) / sizeof(numbers[0]);
    if (n < 2) {
        printf("Loi: Mang co it hon 2 phan tu.\n");
        return 0;
    }
    int max1, max2;
    int i;
    if (numbers[0] > numbers[1]) {
        max1 = numbers[0];
        max2 = numbers[1];
    } else {
        max1 = numbers[1];
        max2 = numbers[0];
    }
    for (i = 2; i < n; i++) {
        if (numbers[i] > max1) {
            max2 = max1;
            max1 = numbers[i];
        } else if (numbers[i] > max2 && numbers[i] < max1) {
            max2 = numbers[i];
        }
    }
    if (max1 == max2) {
        printf("Khong co phan tu lon thu hai (tat ca phan tu deu bang nhau).\n");
    } else {
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }
    return 0;
}
