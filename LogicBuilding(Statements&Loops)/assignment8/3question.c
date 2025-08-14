#include<stdio.h>
void main(){
        int row;
        printf("Enter the rows:");
        scanf("%d",&row);
        
        for(int i=row; i>=1; i--){
		int ch=64+i;
                for(int j=row; j>=1; j--){
                        printf("%c\t",ch);
                }
                printf("\n");
        }
}
