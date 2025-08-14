#include<stdio.h>
void main(){
        int rows;
        printf("Enter the rows:\n");
        scanf("%d",&rows);

	int num=rows*rows;
        for(int i=1; i<=rows; i++){
                for(int j=1; j<=rows; j++){
                        if(i%2==1){
				printf("%d\t",num);
                        }else{
                                if(j<=2){
                                        printf("%d\t",num);
                                }else{
					num--;
                                        printf("%d\t",num++);
                                }
				num--;
                        }
                }
		printf("\n");
	}
}
