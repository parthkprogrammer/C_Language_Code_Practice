#include<stdio.h>
void main(){
        int size;
        printf("Enter array size:");
        scanf("%d",&size);

        int arr[size];
       
        printf("Enter a array elements:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        for(int i=0; i<size; i++){
                if(arr[i]%5==0){
                       printf("First occurence of element which is divisible by 5 found at index %d\n",i);
		       break;
                }
	}
}
