#include <stdio.h>
void main(){
    int size,prime,i;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int arr[size];

    printf("Enter the array elements:\n");
    for(int i=0; i<size; i++){
            scanf("%d",&arr[i]);
    }
    printf("Prime numbers present in an array\n");
    for(i=0; i<size; i++){
        prime=1;
        if(arr[i]<=1){
            prime=0;
        }else{
            for(int j=2; j<=arr[i]/2; j++){
                if(arr[i]%j==0) {
                    prime=0;
                    break;
                }
            }
        }
        if(prime==1){
            printf("%d\n",arr[i]);
        }
    }
}
