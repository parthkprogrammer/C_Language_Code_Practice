#include<stdio.h>
void main(){
        int rows;
        printf("Enter the rows:\n");
        scanf("%d",&rows);

	char ch=64+rows*rows;
	int num=rows*rows;
        for(int i=1; i<=rows; i++){
                for(int j=1; j<=rows; j++){
                        if(rows!=0){
				if(j%2!=0){
					printf("%c\t",ch--);
					num--;
				}else{
					printf("%d\t",num--);
					ch--;
				}
                        }else{
                                if(j%2!=0){
                                        printf("%c\t",ch--);
					num--;
                                }else{
                                        printf("%d\t",num--);
					ch--;
                                }
                        }
                }
                printf("\n");
        }
}
