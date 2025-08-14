#include<stdio.h>
void main(){
        int size,sum,diff;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size];
        
        printf("Enter the array elements:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
	for(int i=0; i<size; i++){
		if(arr[i]%2==0){
			sum+=arr[i]*arr[i];
		}else{
			diff+=arr[i]*arr[i];
		}
	}
	printf("The difference between the sum of squares of even elements and the sum of squares of odd elements odd elements is %d.\n",(sum-diff));
}
