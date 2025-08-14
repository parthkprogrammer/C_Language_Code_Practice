#include<stdio.h>
void main(){
    int size;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int arr[size];
    int i;

    printf("Enter the array elements:\n");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
	for(int i=0; i<size; i++){
		int factorial=1;
		for(int j=1; j<=arr[i]; j++){
                factorial*=j;
		}
		printf("Factorials of %d is : %d\n",arr[i],factorial);
	}
}
