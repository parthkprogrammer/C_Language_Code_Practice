#include <stdio.h>
void main(){
            int row;
            printf("Enter rows:");
            scanf("%d",&row);

            for(int i=1; i<=row; i++){
                     for(int j=1; j<=row; j++){
                            if(i%2==0){
                                    printf("#\t");
			    }else{
				    printf("*\t");
			    }
                    }
		     printf("\n");
            }
}
