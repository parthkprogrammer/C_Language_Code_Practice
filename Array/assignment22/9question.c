#include<stdio.h>
void main(){
        int size,rem,reverse;

        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size];
	int reversenum[size];

        printf("Enter the array elements of array:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        for(int i=0; i<size; i++){
		reverse=0;
                int num=arr[i];
                while(num>0){
                        rem=num%10;
                        reverse=reverse*10+rem;
                        num/=10;
                }
		reversenum[i]=reverse;
	}
	printf("Printing the reversed elements of the array are:\n");
	for(int i=0; i<size; i++){
		printf("%d | ",reversenum[i]);
	}
	printf("\n");
}
