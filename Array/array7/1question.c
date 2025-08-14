#include<stdio.h>
void main(){
        int size;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size];

        printf("Enter the array elements of array:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        int min=arr[0],max=arr[0];
        for(int i=0; i<size; i++){
                if(arr[i]<min){
                        min=arr[i];
                }else if(arr[i]>max){
			max=arr[i];
		}
	}
	printf("The smallest element in an array is %d\n",min);
	printf("The largest element in an array is %d\n",max);
}
