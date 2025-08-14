#include <stdio.h>
void main(){
    int start,end;
    int cube=1;
    printf("Enter the starting range: ");
    scanf("%d",&start);
    printf("Enter the ending range: ");
    scanf("%d",&end);

    for(int i=start; i<=end; i++){
            if(i%2==1){
		    printf("%d\n",i*i*i);
	    }
    }
}
