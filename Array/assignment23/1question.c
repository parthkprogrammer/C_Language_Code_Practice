#include<stdio.h>
void main(){
	int rows,cols;
	printf("Enter the rows size of the array:\n");
	scanf("%d",&rows);

	printf("Enter the cols size of the array:\n");
        scanf("%d",&cols);

	int arr[rows][cols];

	printf("Enter the array elements:\n");
	for(int i=0; i<rows; i++){
		for(int j=0; j<cols; j++){
			scanf("%d",&arr[i][j]);
		}
	}
	printf("Printing the array elements:\n");
        for(int i=0; i<rows; i++){
                for(int j=0; j<cols; j++){
                        printf("%d\n",*(*(arr+i)+j));
                }
        }
}
