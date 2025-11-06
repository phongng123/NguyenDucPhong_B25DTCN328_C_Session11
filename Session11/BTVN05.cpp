#include<stdio.h>
#include<string.h>

int main(){
	int i, found=-1;
	char words[][20] = {"apple", "banana", "cherry", "mango", "orange"};
	int size = sizeof(words)/sizeof(words[0]);
	printf("Mang da cho:\n");
	for(i=0;i<size;i++){
		printf("%s\t", words[i]);
	}
	char searchValue[20];
	printf("\nNhap chuoi can tim:");
	scanf("%s", &searchValue);
	for(i=0;i<size;i++){
		if(strcmp(words[i], searchValue) == 0){
			found=i;
			break;
		}
	}
	if(found!=-1){
		printf("Chuoi '%s' duoc tim thay tai vi tri %d.\n", searchValue,found);
	}else{
		printf("Khong tim thay chuoi '%s' trong mang.\n",searchValue);
	}
	return 0;
}
