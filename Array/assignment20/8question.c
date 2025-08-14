#include<stdio.h>
void main(){
    int size,flag=0;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int arr[size];

    printf("Enter the array elements:\n");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<size-1; i++){
	    if(arr[i]>arr[i+1]){
		    flag=1;
	    }else{
		    flag=0;
		    break;
	    }
    }
    if(flag==1){
	    printf("This is an decreasing array\n");
    }else{
	    printf("This is not an decreasing array\n");
    }
}

