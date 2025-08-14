#include<stdio.h>
void main(){
        int size1,size2;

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

	printf("Printing alternate elements from both array:\n");
	
	int size3;
	if(size1>size2){
		size3=size1;
	}else{
		size3=size2;
	}

	//int size3=(size1>size2)?size1:size2;
	
        for(int i=0; i<size3; i++){
        if(i<size1){
            printf("%d\n",arr1[i]);
        }
        if(i<size2){
            printf("%d\n",arr2[i]);
        }
    }
}
