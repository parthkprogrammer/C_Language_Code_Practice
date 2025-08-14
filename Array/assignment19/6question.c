#include<stdio.h>
void main(){
    int size,sum=0,rem;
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
		    printf("-> sum of digit is 0\n");
	    }else{
 		    int count=0;
		    int sum=0;
		    while(arr[i]>0){
			    int rem=arr[i]%10;
			    count++;
			    arr[i]=arr[i]/10;
			    sum+=rem;
		    }
		    printf("-> sum of digit is %d\n",sum);
	    }

}
}
