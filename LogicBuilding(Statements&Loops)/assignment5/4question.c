#include <stdio.h>
void main(){
    int start,end;
    int sum=0;
    printf("Enter the starting range: ");
    scanf(" %d", &start);
    printf("Enter the ending range: ");
    scanf(" %d", &end);

    for(int i=start; i<=end; i++){
	    sum=sum+i;
    }
       printf("The total sum of range between %d and %d is %d\n",start,end,sum);
}

