#include<stdio.h>
void main(){
        int row;
        printf("Enter the rows:");
        scanf("%d",&row);
        
        for(int i=1; i<=row; i++){
		int num=0+row;
                for(int j=1; j<=row; j++){
                        printf("%d\t",num);
                        num--;
                }
                printf("\n");
        }
}
