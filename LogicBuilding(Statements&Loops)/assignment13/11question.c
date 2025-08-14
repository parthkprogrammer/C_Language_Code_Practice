#include<stdio.h>
void main(){
        int rows;
        printf("Enter the rows:\n");
        scanf("%d",&rows);

        for(int i=1; i<=rows; i++){
                char ch=64+rows;
                for(int j=rows; j>=1; j--){
                        if(i<=j){
                                printf("%c\t",ch--);
                        }
                }
                printf("\n");
        }
}
