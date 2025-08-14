#include<stdio.h>
void main(){
        int size;
        printf("Enter the size of the array:\n");
        scanf("%d",&size);

        char arr[size];
 
        printf("Enter the array elements:\n");
        for(int i=0; i<size; i++){
		getchar();
                scanf("%c",&arr[i]);
        }
	for(int i=0; i<size; i++){
		for(int j=0; j<=i; j++){
			printf("%c ",arr[j]);
		}
		printf("\n");
	}
}
