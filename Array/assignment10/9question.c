#include <stdio.h>
void main(){
    int size,index;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int arr[size];
    
    printf("Enter the array elements:\n");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the index value up to which you want to print the elements:\n");
    scanf("%d",&index);

        while(index>=size){
            printf("Index cannot be greater than size.Re-enter the index value:\n");
            scanf("%d",&index);
        }
	 printf("printing the element upto index %d are:\n",index);
         for(int i=0;  i<index; i++){
         printf("%d\n",arr[i]);
    }
}
