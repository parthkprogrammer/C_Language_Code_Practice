#include<stdio.h>
void main(){
        int size;
        printf("Enter array size:");
        scanf("%d",&size);

        int arr[size];
        int product=1;
        printf("Enter a array elements:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        printf("Printing even elements:\n");
        for(int i=0; i<size; i++){
                if(arr[i]%2==0){
                        printf("%d\n",arr[i]);
                        product=product*arr[i];
                }else{
                }
        }
        printf("product of even elements:%d\n",product);
}
