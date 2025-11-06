#include<stdio.h>

int main(){
	int n = 0;
	int numbers[100];
	int i,j,temp;
	int choice;
	int sortChoice;
	int back = 0;
	do{
		printf("\n*************MENU**************");
		printf("\n1. Nhap gia tri phan tu");
		printf("\n2. In gia tri cac phan tu cua mang");
		printf("\n3. Tinh va in tong, trung binh cong cac phan tu cua mang");
		printf("\n4. In ra gia tri lon nhat va gia tri nho nhat cua mang");
		printf("\n5. Sap xep mang");
		printf("\n6. Tim kiem phan tu");
		printf("\n7. Xoa phan tu theo chi so phan tu nhap tu ban phim");
		printf("\n8. Chen mot phan tu vao mang");
		printf("\n9. Xoa cac phan tu ");
		printf("\n10. Thoat");
		printf("\nNhap lua chon cua ban:");
		scanf("%d", &choice);
		
		switch(choice){
			case 1:
				printf("Nhap gia tri cua phan tu:");
				scanf("%d", &n);
				if(n<=0 || n>100){
					printf("Nhap gia tri phan tu trong khoang 1-100");
					n=0;
					break;
				}
				for(i=0;i<n;i++){
					printf("Nhap phan tu thu %d:", i);
					scanf("%d", &numbers[i]);
				}
				break;
			case 2:
				if(n == 0){
					printf("Chua co gia tri nao");
				}else{
				    printf("In gia tri cac phan tu cua mang:\n");
				    for(i=0;i<n;i++){
					    printf("%d\t", numbers[i]);
				    }
				}
				break;
			case 3:
				if(n == 0){
					printf("Chua co gia tri nao");
				}else{
					int sum =0;
					for(i=0;i<n;i++){
						sum += numbers[i];
					}
				    float average = (float)sum / n;
				    printf("Tong cac phan tu: %d\n", sum);
				    printf("Trung binh cong: %.2f\n", average);
				}
				break;
			case 4:
				if(n == 0){
					printf("Chua co gia tri nao");
				}else{
					int max = numbers[0];
					int min = numbers[0];
					for(i=1;i<n;i++){
						if(numbers[i]>max) max = numbers[i];
						if(numbers[i]<min) min = numbers[i];
					}
					printf("Gia tri lon nhat la:%d\n", max);
					printf("Gia tri nho nhat la:%d\n", min);
				}
				break;
			case 5:
				do{
					printf("\n1. Sap xep mang tang dan theo thuat toan Bubble Sort");
					printf("\n2. Sap xep mang giam dan theo thuat toan Selection Sort");
					printf("\n3. Sap xep mang tang dan theo thuat toan Insertion Sort");
					printf("\n4. Quay lai menu chinh");
					printf("\nNhap lua chon cua ban:");
					scanf("%d", &sortChoice);
					switch(sortChoice){
						case 1:
							printf("Mang ban dau:\n");
							for(i=0;i<n;i++){
								printf("%d\t", numbers[i]);
							}
							for(i=0;i<n;i++){
								for(j=0;j<n-1-i;j++){
									if(numbers[j]>numbers[j+1]){
										temp = numbers[j];
										numbers[j] = numbers[j+1];
										numbers[j+1] = temp;
									}
								}
							}
				            printf("\nMang da sap xep:\n");
							for(i=0;i<n;i++){
								printf("%d\t", numbers[i]);
						    }
							break;
						case 2:
							for(i=0;i<n-1;i++){
							int maxIndex = i;
							for(j=i+1;j<n;j++){
								if(numbers[j]>numbers[maxIndex])
								maxIndex = j;
							}
							temp = numbers[i];
							numbers[i] = numbers[maxIndex];
							numbers[maxIndex] = temp;
							}
							printf("Mang sap xep giam dan(Selection Sort):\n");
							for(i=0;i<n;i++){
								printf("%d\t", numbers[i]);
							}
							break;
						case 3:
							for(i=0;i<n;i++){
								int key = numbers[i];
								j=i-1;
								while(j>=0 && numbers[j]>key){
									numbers[j+1] = numbers[j];
									j--;
								}
								numbers[j+1] = key;
							}
							printf("Mang da sap xep tang dan(Insertion Sort):\n");
							for(i=0;i<n;i++){
								printf("%d\t", numbers[i]);
							}
							break;
						case 4:
							back = 1;
							break;
						default:
							printf("Lua chon khong hop le");
					}
				}while(back == 0);
				break;
			case 6:
				{
				int x, found = 0;
				printf("Nhap phan tu can tim:");
				scanf("%d", &x);
				printf("Cac vi tri co gia tri %d trong mang la:", x);
				for(i=0;i<n;i++){
					if(numbers[i] == x){
						printf("%d\t", i);
						found = 1;
					}
				}
				if(!found){
					printf("Khong tim thay phan tu %d trong mang");
				}
				break;
			}
			case 7:
				int index;
				printf("Nhap chi so phan tu muon xoa (0 -> %d):", n-1);
				scanf("%d", &index);
				if(index<0 || index >=n){
					printf("Chi so khong hop le!\n");
					break;
				}
				for(i=index;i<n-1;i++){
					numbers[i]=numbers[i+1];
				}
				n--;
				printf("Da xoa phan tu tai vi tri %d.\n", index);
                printf("Mang sau khi xoa:\n");
                for (i = 0; i < n; i++) {
                    printf("%d\t", numbers[i]);
                }
				break;
			case 8:
				int pos, value;
					printf("Nhap vi tri muon chen (0 -> %d): ", n);
					scanf("%d", &pos);
					if(pos < 0 || pos > n){
						printf("Vi tri khong hop le!\n");
						break;
					}
					printf("Nhap gia tri muon chen: ");
					scanf("%d", &value);
					for(i = n; i > pos; i--){
						numbers[i] = numbers[i-1];
					}
					numbers[pos] = value;
					n++;
					printf("Mang sau khi chen:\n");
					for(i=0;i<n;i++){
						printf("%d\t", numbers[i]);
					}
					break;
				break;
			case 9:
				for(i=0;i<n;i++){
					for(j=i+1;j<n;j++){
						if(numbers[i] == numbers[j]){
							for(int k=j; k<n-1; k++){
								numbers[k] = numbers[k+1];
							}
							n--;
							j--;
						}
					}
				}
					printf("Mang sau khi xoa cac phan tu trung lap:\n");
					for(i=0;i<n;i++){
						printf("%d\t", numbers[i]);
					}
				break;
			case 10:
				printf("Thoat chuong trinh");
				return 0;
				break;
			default:
				printf("Khong co lua chon nay");
		}
	}while(1);
}
