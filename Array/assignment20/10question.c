#include<stdio.h>
void main(){
        int size1,size2;

        printf("Enter the size of the array1:\n");
        scanf("%d",&size1);
        int arr1[size1];
        printf("Enter the elements of araay1:\n");
        for(int i=0; i<size1; i++){
                scanf("%d",&arr1[i]);
        }
        printf("Enter the size of the array2:\n");
        scanf("%d",&size2);
        int arr2[size2];
        printf("Enter the elements of araay1:\n");
        for(int i=0; i<size2; i++){
                scanf("%d",&arr2[i]);
        }
	if(size1==size2){
		int size=size1;
		for(int i=0; i<size; i++){
			int temp=arr1[i];
			arr1[i]=arr2[size-i-1];
			arr2[size-i-1]=temp;
		}
		printf("Array 1 after swap: ");
		for(int i=0; i<size1; i++){
			printf("%d | ",arr1[i]);
		}
		printf("\n");
		printf("Array 2 after swap: ");
		for(int i=0; i<size2; i++){
			printf("%d | ",arr2[i]);
		}
		printf("\n");
	}else{
		printf("The sizes of both arrays are not the same.Swap not performed.\n");
	}
}
