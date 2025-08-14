#include<stdio.h>
void main(){
        int rows,num;
        printf("Enter the rows:\n");
        scanf("%d",&rows);
        
	if(rows%2==0){
		num=((rows+1)*(rows+1))+(rows+1);
	}else{
		num=((rows+1)*(rows+1))-(rows+1);
	}
        for(int i=1; i<=rows; i++){
		for(int j=1; j<=rows; j++){
                        printf("%d\t",num--);
                }
                printf("\n");
        }
}
