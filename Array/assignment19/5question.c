#include<stdio.h>
void main(){
    int size;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int arr[size];
    int count=0;

    printf("Enter the array elements:\n");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<size; i++){
	    
	    if(arr[i]==0){
		    printf("%d -> 1 digit\n",arr[i]);
	    }else{
 		    int count=0;
		    
		    while(arr[i]>0){
			    count++;
			    arr[i]=arr[i]/10;
		    }
		    printf("-> %d digit\n",count);
	    }
    }
}



