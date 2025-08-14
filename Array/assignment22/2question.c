#include<stdio.h>
void main(){
        int size,sum=0,found=0;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size];

        printf("Enter the array elements of array:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
	printf("Enter the sum:\n");
        scanf("%d",&sum);
	
	for(int i=0; i<size-1; i++){
        for(int j=i+1; j<size; j++){
            if(arr[i]+arr[j]==sum){
		    printf("The first pair whose sum equals %d is at index %d and index %d\n",sum,i,j);
		    found=1;
		    break;
	    }
	}
	if(found==1){
		break;
	}
	}
	if(found==0){
		printf("No pair found whose sum equals %d\n",sum);
	}
}
