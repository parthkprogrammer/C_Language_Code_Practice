#include<stdio.h>
void main(){
        int rows;
        printf("Enter the rows:\n");
        scanf("%d",&rows);

        for(int i=1; i<=rows; i++){
		char ch='A';
                for(int j=1; j<=rows; j++){
			if(rows%2!=0){
				printf("%c\t",ch++);
			}else{
				if(j%2==0){
					printf("%c\t",ch++);
				}else{
					printf("%d\t",ch++);
				}
			}
                }
                printf("\n");
        }
}
