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
		if(i%2==0){
			sum1+=arr1[i];
		}
	}
	printf("Sum of even index elements of first array = %d\n",sum1);

	for(int i=0; i<size2; i++){
                if(i%2==1){
                        sum2+=arr2[i];
                }
        }
        printf("Sum of odd index elements of second array = %d\n",sum2);
}
