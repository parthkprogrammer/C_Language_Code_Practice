#include <stdio.h>
void main(){
    int rows;
    printf("Enter the rows:\n");
    scanf("%d",&rows);
    
    for(int i=1; i<=rows; i++){
	    int num=0;
	    char ch='A';
            for(int j=1; j<=rows; j++){
                    if(i%2==1){
                            if(j%2==1){
                                    printf("%d\t",num+i);
				    num++;
                            }else{
                                    printf("%c\t",ch+i);
				    ch++;
                            }
                    }else{
                            if(i%2==0){
                                    if(j%2==0){
                                            printf("%d\t",num+i);
					    num++;
                                    }else{
                                            printf("%c\t",ch+i);
					    ch++;
                                    }
                            }
                    }
		   
            }
            printf("\n");
    }
}
