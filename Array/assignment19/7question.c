#include<stdio.h>
void main(){
    int size,rem,flag=0;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int arr[size];

    printf("Enter the array elements:\n");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<size; i++){
	    int num=arr[i];
	    int sum=0;
	    while(num>0){
		    int rem=num%10;
		    int fact=1;
		    for(int j=1; j<=rem; j++){
			    fact*=j;
		    }
		    sum+=fact;
		    num/=10;
	    }
	    if(sum==arr[i]){
		    flag=1;
		    break;
	    }
    }
	    if(flag==1){
		    printf("Array contain strong number\n");
	    }else{
		    printf("Array doesn't contain strong number\n");
	    }
}
