#include<stdio.h>
void main(){
        int rows;
        printf("Enter the rows:\n");
        scanf("%d",&rows);

        char CH=65+r ows;
	char ch=97+rows-1;
	for(int i=1; i<=rows; i++){
		for(int j=1; j<=rows; j++){
			if(i%2==1){
				if(j%2==1){
					printf("%c\t",CH);
					CH+=3;
				}else{
					printf("%c\t",ch);
					ch++;
				}
			}else{
				if(j%2==1){
                                        printf("%c\t",ch);
					ch++;
					CH-=3;
                                }else{
                                        printf("%c\t",CH);
					CH+=3;
                                }
			}
		}
		printf("\n");
	}
}
