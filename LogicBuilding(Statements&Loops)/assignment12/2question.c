#include<stdio.h>
void main(){
        int rows;
        printf("Enter the rows:\n");
        scanf("%d",&rows);

        for(int i=1; i<=rows; i++){
		char ch=64+rows;
                for(int j=1; j<=rows; j++){
			if(j%2==0){
				printf("%d\t",i);
				ch--;
			}else{
				printf("%c\t",ch);
			}
                }
                printf("\n");
        }
}
