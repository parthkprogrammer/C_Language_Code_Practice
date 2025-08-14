#include<stdio.h>
void main(){
        int size;
        printf("Enter the array size:\n");
        scanf("%d",&size);

        int arr[size];
        int square,cube;
        printf("Enter the array elements:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        for(int i=0; i<size; i++){
                if(arr[i]%2==0){
                        square=arr[i]*arr[i];
                        printf("%d\n",square);
                }else{
                        cube=arr[i]*arr[i]*arr[i];
                        printf("%d\n",cube);
                }
        }
}
