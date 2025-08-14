#include <stdio.h>
void main(){
    int rows,num=1,prime;
    printf("Enter the rows:\n");
    scanf("%d",&rows);
    
    prime=(rows%2==0)?2:1;
    for(int i=1; i<=rows; i++){
	    for(int j=1; j<=rows; j++){
		    int found=0;
	            while(found==0){
			    found=1;
			    for(int k=2; k*k<=prime; k++){
				    if(prime%k==0){
					    found=0;
				            break;
				    }
			    }
			    if(found==0){
				    prime++;
			    }
		    }
		    printf("%d\t",prime++);
	    }
	    printf("\n");
    }
}
