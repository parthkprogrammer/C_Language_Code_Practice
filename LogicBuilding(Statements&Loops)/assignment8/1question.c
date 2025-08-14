#include<stdio.h>
void main(){
	int row;
	printf("Enter the rows:");
	scanf("%d",&row);
        char ch='A';
	for(int i=1; i<=row; i++){
		for(int j=1; j<=row; j++){
			printf("%c\t",ch);
			ch++;
		}
		printf("\n");
	}
}			
