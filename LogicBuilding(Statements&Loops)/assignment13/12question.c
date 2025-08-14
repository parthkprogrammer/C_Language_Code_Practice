#include<stdio.h>
void main(){
        int rows;
        printf("Enter the rows:\n");
        scanf("%d",&rows);

        for(int i=1; i<=rows; i++){
                char ch=64+i;
                for(int j=rows; j>=1; j--){
			if(j%2==0){
				if(i<=j){
					if(i%2==1){
						printf("%d\t",ch++);
					}else{
						printf("%c\t",ch++);
					}
				}
			}else{
				if(i<=j){
                                        if(i%2==1){
                                                printf("%c\t",ch++);
                                        }else{
                                                printf("%d\t",ch++);
                                        }
				}
			
			}
		}
                printf("\n");
        }
}
