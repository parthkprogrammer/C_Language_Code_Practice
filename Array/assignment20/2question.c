#include<stdio.h>
void main(){
        int size,number,i;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size];

        printf("Enter the array elements:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        printf("Enter search number:\n");
        scanf("%d",&number);
        for(int i=0; i<size; i++){
                if(number==arr[i]){
                        printf("The search number is found at index %d.\n",i);
                }
        }
                if(number!=arr[i]){
                        printf("The search number is not found in an array.\n");
                }

}
