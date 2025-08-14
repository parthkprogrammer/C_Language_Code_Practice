#include<stdio.h>
void main(){
        int size,found=0;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size];

        printf("Enter the array elements of array:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        for(int i=0; i<size; i++){
		for(int j=0; j<size; j++){
			if(arr[i]==arr[j+1] || arr[i]==arr[j-1]){
				found=1;
				printf("The first repeating element is %d\n",arr[i]);
				break;
			}
		}
		if(found==1){
			break;
		}
	}
	if(found==0){
		printf("No repeating element is present in an array\n");
	}
}
