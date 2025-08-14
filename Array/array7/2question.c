#include<stdio.h>
void main(){
        int size,i,secondmax;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size];

        printf("Enter the array elements of array:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        int max=arr[0];
        for(int i=0; i<size; i++){
                if(arr[i]>max){
                        max=arr[i];
                }
        }
        for(int i=0; i<size; i++){
		secondmax=arr[i];
                if(arr[i]<max && secondmax>arr[i]){
                        secondmax=arr[i];
                }
        }
        printf("The second largest element in an array is %d\n",secondmax);
}
