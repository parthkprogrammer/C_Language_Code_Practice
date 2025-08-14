#include <stdio.h>
void main(){
            int row;
            printf("Enter rows:");
            scanf("%d",&row);

            for(int i=1; i<=row; i++){
		    char ch='a';
                    for(int j=1; j<=row; j++){
                            printf("%c1\t",ch);
			    ch++;
                    }
                    printf("\n");
            }
}
