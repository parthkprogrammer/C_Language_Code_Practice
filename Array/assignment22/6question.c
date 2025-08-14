#include<stdio.h>
void main(){
        int size,start,end,found=0;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size];

        printf("Enter the array elements of array:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        printf("Enter the start of the range:\n");
	scanf("%d",&start);

	printf("Enter the end of the range:\n");
        scanf("%d",&end);
        
        for(int i=0; i<size; i++){
		if(arr[i]>=start && arr[i]<=end){
			found=1;
			break;
		}
	}
	if(found==1){
		printf("Elements of an array that fall in between %d and %d are :\n",start,end);
		for(int i=0; i<size; i++){
			if(arr[i]>=start && arr[i]<=end){
				printf("%d\n",arr[i]);
			}
		}
	}else{
		printf("No elements found within the specified range\n");
	}
}               
