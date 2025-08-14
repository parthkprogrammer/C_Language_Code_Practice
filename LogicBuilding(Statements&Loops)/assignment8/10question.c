#include <stdio.h>
void main(){
    int rows;
    printf("Enter the rows:\n");
    scanf("%d", &rows);

    for(int i=1; i<=rows; i++){
            char ch='A';
	    char chh='a';
            for(int j=1; j<=rows; j++){
                    if(i%2!=0){
                            printf("%c\t",ch);
                            ch++;
                    }else{
                            printf("%c\t",chh);
                            chh++;
                    }
            }
            printf("\n");
    }
}
