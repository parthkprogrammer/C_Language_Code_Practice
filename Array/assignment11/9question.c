#include<stdio.h>
void main(){
        int size1,size2;
        int temp;

        printf("Enter the size of the array 1:\n");
        scanf("%d",&size1);

        int arr1[size1];

        printf("Enter the elements of array 1:\n");
        for(int i=0; i<size1; i++){
                scanf("%d",&arr1[i]);
        }

        printf("Enter the size of the array 2:\n");
        scanf("%d",&size2);

        int arr2[size2];

        printf("Enter the elements of array 2:\n");
        for(int i=0; i<size2; i++){
                scanf("%d",&arr2[i]);
        }

	int size=(size1<size2)?size1:size2;

	for(int i=0; i<size; i++){
		temp=arr1[i];
		arr1[i]=arr2[i];
		arr2[i]=temp;
	}

	printf("After swapping:\n");
        size=size1,size2;
        printf("Array1:\n");
        for(int i=0; i<size1; i++){
		printf("%d\n",arr1[i]);
	}

	printf("Array2:\n");
        for(int i=0; i<size2; i++){
		printf("%d\n",arr2[i]);
	}
}
