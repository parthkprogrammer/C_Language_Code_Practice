#include<stdio.h>
void main(){
	int size1,size2;
	int sum1,sum2;

	printf("Enter the size of the array 1:\n");
        scanf("%d",&size1);
        int arr1[size1];
	printf("Enter the elements of array 1:\n");
        for(int i=0; i<size1; i++){
                scanf("%d",&arr1[i]);
        }
        printf("Enter the size of the array 2:\n");
        scanf("%d",&size2);
        int arr2[size2];
	printf("Enter the elements of array 2:\n");
	for(int i=0; i<size2; i++){
		scanf("%d",&arr2[i]);
	}
	 for(int i=0; i<size1; i++){
                sum1+=arr1[i];
	 }
	  for(int i=0; i<size2; i++){
                sum2+=arr2[i];
	  }
	if(sum1==sum2){
		printf("The sum of both arrays is the same.\n");
	}else{
		printf("The sum of both arrays is not the same.\n");
	}
}
	           	
