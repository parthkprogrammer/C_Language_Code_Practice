#include<stdio.h>
void main(){
    int size,i;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int arr[size];
    int count=0;
    
    printf("Enter the numbers:\n");
    for(i=0; i<size; i++){
        scanf("%d", &arr[i]);
    }
    printf("The index of composite numbers:\n");
    for(i=0; i<size; i++){
	    if(arr[i]>=0){
		for(int j=1; j<=arr[i]; j++){
			if(arr[i]%j==0){
				count++;
			}
		}
		if(count>2){
			printf("%d\n",i);
		}else{
		}        
	    }
    }
}
