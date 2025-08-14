#include<stdio.h>
void main(){
        int rows;
        printf("Enter the rows:\n");
        scanf("%d",&rows);

        char ch=96+rows;
        for(int i=1; i<=rows; i++){
                for(int j=1; j<=rows; j++){
			if(i%2!=0){
				printf("%c\t",ch++);
			}else{
				printf("%c\t",ch--);
			}
		}
                printf("\n");
        }
}
