#include <stdio.h>
void main(){
    int size;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int arr[size];
    
    printf("Enter the array elements:\n");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    printf("Printing the array in reverse alternate order:\n");
    for(int i=size;  i>=0; i--){
	    if(i%2==0){
                    printf("%d\n",arr[i]);
	    }
    }
}
  
