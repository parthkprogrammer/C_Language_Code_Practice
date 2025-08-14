#include<stdio.h>
void main(){
        int num;
        printf("Enter the number:\n");
        scanf("%d",&num);
        
	int limit;
        printf("Enter the limit:\n");
        scanf("%d",&limit);

        int arr[limit];
        
        for(int i=0; i<limit; i++){
                arr[i]=num*(i+1);
        }
        for(int i=0; i<limit; i++){
		printf("| %d |",*(arr+i));
	}
	printf("\n");
}
