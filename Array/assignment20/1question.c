#include<stdio.h>
void main(){
	int size,index,i;
	printf("Enter the size of the array:\n");
	scanf("%d",&size);

        int arr[size];
	
	printf("Enter the array elements:\n");
	for(int i=0; i<size; i++){
		scanf("%d",&arr[i]);
	}
	printf("Enter the index:\n");
	scanf("%d",&index);
	for(int i=0; i<size; i++){
		if(index==i){
			printf("The Element at the given index is %d.\n",arr[i]);
		}
	}
		if(index!=i){
                        printf("The Index is greater than the size of an array.\n");
		}
	
}
