#include <stdio.h>
void main(){
            int row;
            printf("Enter rows:");
            scanf("%d",&row);
            
            for(int i=1; i<=row; i++){
		    char ch='A';
                    for(int j=1; j<=row; j++){
                            printf("%c\t",ch);
                            ch++;
                    }
	    	    printf("\n");
	    }
}
		     
 
