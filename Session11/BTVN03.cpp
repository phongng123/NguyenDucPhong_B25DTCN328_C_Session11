#include<stdio.h>

int main(){
	int numbers[] = {1,5,9,12,15,17,21};
	int n = sizeof(numbers)/sizeof(int);
	int x;
	int start = 0, end = n-1, mid;
	int found = -1;
	int i;
	printf("Mang hien co:\n");
	for(i=0;i<n;i++){
		printf("%d\t", numbers[i]);
	}
	printf("\nNhap phan tu can tim:");
	scanf("%d", &x);
	while(start<=end){
		mid = (start+end)/2;
		if(numbers[mid] == x){
			found = mid;
			break;
		}else if(numbers[mid] < x){
			start = mid + 1;
		}else{
			end = mid -1;
		}
	}
	if(found!=-1){
		printf("Tim thay phan tu %d tai chi so %d.\n", x,found);
	}else{
		printf("Khong tim thay phan tu %d trong mang.\n", x);
	}
	return 0;
}
