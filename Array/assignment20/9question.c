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
        for(int j=0; j<size2; j++){
                scanf("%d",&arr2[j]);
        }
	printf("The common elements between two arrays are:\n");
	for(int i=0; i<size1; i++){
		for(int j=0; j<size2; j++){
			if(arr1[i]==arr2[j]){
				printf("%d\n",arr1[i]);
				break;
			}
		}
	}
}
