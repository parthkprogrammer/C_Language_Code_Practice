#include<stdio.h>
void main(){
	int size,flag=0,count=0;
	printf("Enter the size of the array:\n");
	scanf("%d",&size);

	int arr[size],element[size];

	printf("Enter the array elements of array:\n");
	for(int i=0; i<size; i++){
		scanf("%d",&arr[i]);
	}
	for(int i=0; i<size; i++){
		if(i==arr[i]){
			element[count++]=arr[i];
			flag=1;
		}
	}
	if(flag==1){
		printf("Printing the elements whose index and element have the same value:\n");
		for(int i=0; i<count; i++){
			printf("%d\n",element[i]);
		}
	}else{
		printf("No elements found where index equals the element value\n");
	}
}
