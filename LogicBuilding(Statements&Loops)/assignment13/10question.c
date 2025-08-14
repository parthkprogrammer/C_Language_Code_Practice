#include<stdio.h>
void main(){
        int rows;
        printf("Enter the rows:\n");
        scanf("%d",&rows);

        for(int i=1; i<=rows; i++){
                int num=0;
                for(int j=rows; j>=1; j--){
                        if(i<=j){
                                printf("%d\t",num+i);
				num++;
                        }
                }
                printf("\n");
        }
}
