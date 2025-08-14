#include<stdio.h>
void main(){
    int size,sum,i,flag=0;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int arr[size];

    printf("Enter the array elements:\n");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
   int temp=arr[i];
    for(int i=0; i<size; i++){
	    int sum=0;
	    for(int j=1; j<=arr[i]/2; j++){
		    if(arr[i]%j==0){
		    sum+=j;
		    }
	    }
	    if(sum==arr[i]){
                            flag=1;
                            break;
	    }
    }
	    if(flag==1){
		   printf("Array contains Perfect number\n");
	    }else{
		    printf("Array doesn't contains Perfect number\n");
	   }
}
