#include<stdio.h>

int main(){
	int numbers[] = {5,6,1,8,2,4,9,3,7};
	int i,j,temp;
	int size = sizeof(numbers)/sizeof(int);
	printf("Mang ban dau:\n");
	for(i=0;i<size;i++){
		printf("%d\t", numbers[i]);
	}
	for(i=0;i<size;i++){
		for(j=0;j<size-1-i;j++){
			if(numbers[j]>numbers[j+1]){
				temp = numbers[j];
				numbers[j] = numbers[j+1];
				numbers[j+1] = temp;
			}
		}
	}
	printf("\nMang sau khi da sap xep:\n");
	for(i=0;i<size;i++){
		printf("%d\t", numbers[i]);
	}
	return 0;
}
