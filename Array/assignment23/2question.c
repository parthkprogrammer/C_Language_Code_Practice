#include<stdio.h>
void main(){
        int plane,rows,cols;
	
	printf("Enter the plane size of the array:\n");
        scanf("%d",&plane);

        printf("Enter the rows size of the array:\n");
        scanf("%d",&rows);

        printf("Enter the cols size of the array:\n");
        scanf("%d",&cols);

        int arr[plane][rows][cols];

        printf("Enter the array elements:\n");
        for(int i=0; i<plane; i++){
                for(int j=0; j<rows; j++){
			for(int k=0; k<cols; k++){
				scanf("%d",&arr[i][j][k]);
			}
		}
	}
        printf("Printing the array elements:\n");
	for(int i=0; i<plane; i++){
		for(int j=0; j<rows; j++){
			for(int k=0; k<cols; k++){
				printf("%d\n",*(*(*(arr+i)+j)+k));
			}
		}
	}
}
