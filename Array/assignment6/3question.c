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
        printf("Printing even elements:\n");
        for(int i=0; i<size; i++){
                if(arr[i]%2==0){
                        printf("%d\n",arr[i]);

                }else{
                }
        }
}
