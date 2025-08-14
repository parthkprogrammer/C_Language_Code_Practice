#include<stdio.h>
void main(){
        int size,evencount=0,oddcount=0,i;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size],even[size],odd[size];

        printf("Enter the array elements:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
	for(int i=0; i<size; i++){	
		if(arr[i]%2==0){
			even[evencount++]=arr[i];
		}else{
			odd[oddcount++]=arr[i];
		}
	}
	printf("Even Element Array: ");
	for(int i=0; i<evencount; i++){
		printf("%d ",even[i]);
	}
	printf("\n");
	printf("Odd Element Array: ");
        for(int i=0; i<oddcount; i++){
                printf("%d ",odd[i]);
        }
	printf("\n");
}
