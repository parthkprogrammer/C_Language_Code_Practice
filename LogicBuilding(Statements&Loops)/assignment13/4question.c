#include<stdio.h>
void main(){
        int rows;
        printf("Enter the rows:\n");
        scanf("%d",&rows);
        
	char ch='A';
        for(int i=1; i<=rows; i++){
                for(int j=1; j<=rows; j++){
                        if(i>=j){
                                printf("%c\t",ch++);
                        }else{
				ch=64+j;
				break;
			}
                }
                printf("\n");
        }
}
