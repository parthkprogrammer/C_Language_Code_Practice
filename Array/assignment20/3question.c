#include<stdio.h>
void main(){
        int size,count=0;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size];

        printf("Enter the array elements:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        for(int i=0; i<size; i++){
                if(arr[i]%2==0){
                        count++;
                }
        }
                        printf("Even Element Count:%d\n",count);
                        printf("Odd Element Count:%d\n",size-count);
}
