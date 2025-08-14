#include <stdio.h>
void main(){
    int size;
    printf("Enter the size of the array1:\n");
    scanf("%d",&size);

    int arr1[size],arr2[size];

    printf("Enter the array1 elements:\n");
    for(int i=0; i<size; i++){
            scanf("%d",&arr1[i]);
    }
    for(int i=0; i<size; i++){
	    arr2[i]=arr1[i];
    }
    printf("Here's your second array elements:\n");
    for(int i=size-1; i>=0; i--){
            printf("%d\n",arr2[i]);
    }
}
