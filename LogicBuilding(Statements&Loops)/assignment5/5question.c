#include <stdio.h>
void main(){
    int start,end;
    int product=1;
    printf("Enter the starting range: ");
    scanf(" %d", &start);
    printf("Enter the ending range: ");
    scanf(" %d", &end);

    for(int i=start; i<=end; i++){
	    if(i%2==0){
		    product=product*i;
	    }
    }
       printf("The product of even numbers of range between %d and %d is %d\n",start,end,product);
}
