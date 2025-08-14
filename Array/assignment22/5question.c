#include<stdio.h>
void main(){
        int size,element,count=0;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size];

        printf("Enter the array elements of array:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
	printf("Enter the element:\n");
	scanf("%d",&element);

        for(int i=0; i<size; i++){
		if(element==arr[i]){
			count++;
		}
	}
	if(count>1){
		printf("The frequency of element %d is %d\n",element,count);
	}else{
		printf("%d is not present in the array\n",element);
	}
}             
