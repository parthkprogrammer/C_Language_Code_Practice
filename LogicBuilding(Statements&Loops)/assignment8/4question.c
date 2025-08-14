#include<stdio.h>
void main(){
        int row;
        printf("Enter the rows:");
        scanf("%d",&row);
        
	int num=1;
        for(int i=1; i<=row; i++){
                for(int j=1; j<=row; j++){
			if(num%2==1){
				printf("%d\t",num);
				num+=2;
			}
                }
                printf("\n");
        }
}
