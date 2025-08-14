#include<stdio.h>
void main(){
        int size,sum,count=0,rem;

        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        int arr[size];

        printf("Enter the array elements of array:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
	int even[size];
        for(int i=0; i<size; i++){
		sum=0;
		int num=arr[i];
		while(num>0){
			rem=num%10;
			sum+=rem;
			num/=10;
		}
		if(sum%2==0){
			even[count++]=arr[i];
		}
	}
	if(count>1){
		printf("Printing the elements whose addition of digit is even:\n");
		for(int i=0; i<count; i++){
			printf("%d\n",even[i]);
		}
	}else{
		printf("There are no element present in array whose addition of digit is even\n");
	}
}
