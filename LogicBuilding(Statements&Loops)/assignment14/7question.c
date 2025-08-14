#include <stdio.h>
void main(){
    int rows,num=2,prime;
    printf("Enter the rows:\n");
    scanf("%d",&rows);

    for(int i=1; i<=rows; i++){
            for(int j=1; j<=rows; j++){
		    while(1){
			    prime=1;
		    if(num<=1){
			    prime=0;
		    }else{
			    for(int k=2; k<=num/2; k++){
				    if(num%k==0){
					    prime=0;
					    break;
				    }
			    }
		    }
		    if(prime==0){
			    printf("%d\t",num);
			    num++;
			    break;
		    }
		    num++;
		    }
	    }
	    printf("\n");
    }
}
