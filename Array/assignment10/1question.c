#include<stdio.h>
void main(){
	int size;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        if(size<1){
            printf("!!Invalid size!!.Please enter a size greater than 0.\n");
	    scanf("%d",&size);
        }
	int arr[size];
	printf("Enter array elements:\n");
	for(int i=0; i<size; i++){
		scanf("%d",&arr[i]);
	}
	printf("Array elements in reverse order:\n");
	for(int i=size-1; i>=0; i--){
		printf("%d\n",arr[i]);
	}
}
