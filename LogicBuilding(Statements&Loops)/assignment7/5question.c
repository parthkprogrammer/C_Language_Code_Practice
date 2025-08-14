#include <stdio.h>
void main(){
            int row;
            printf("Enter rows:");
            scanf("%d",&row);

            for(int i=1; i<=row; i++){
                    for(int j=1; j<=row; j++){
			    int num=1;
                            printf("%dA\t",num);
                            num++;
                    }
                    printf("\n");
	    }
}
 
