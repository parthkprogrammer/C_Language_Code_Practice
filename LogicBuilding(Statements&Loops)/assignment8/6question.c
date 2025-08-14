#include <stdio.h>
void main(){
    int rows;
    printf("Enter the rows:\n");
    scanf("%d", &rows);
    
    int num=rows;
    for(int i=1; i<=rows; i++){
	    for(int j=1; j<=rows; j++){
			    printf("%d ",num);
			    num+=rows;
		    }
	    printf("\n");
    }
}
