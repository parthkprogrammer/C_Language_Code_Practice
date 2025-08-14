#include<stdio.h>
void main(){
        int size;
        printf("Enter array size:");
        scanf("%d",&size);

        int arr[size];
        int sum=0;
        printf("Enter a array elements:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        for(int i=0; i<size; i++){
                         sum=sum+arr[i];
        }
	printf("Sum of all elements of an array:%d\n",sum);
}
