#include<stdio.h>
void main(){
	int size;
	printf("Enter the size of the array:\n");
	scanf("%d",&size);
	
	int ages[size];
	
	printf("Enter the child age:\n");
	for(int i=0; i<size; i++){
		scanf("%d",&ages[i]);
		
		while(ages[i]>5){
			printf("Age should not be greater than 5.Re-enter the age:\n");
			scanf("%d",&ages[i]);
		}
	}
	printf("Printing the ages of all children:\n");
	for(int i=0; i<size; i++){
		printf("%d\n",ages[i]);
	}
}
