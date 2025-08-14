#include<stdio.h>
void main(){
    int num;
    printf("Enter the number:\n");
    scanf("%d",&num);

    printf("Array of factors of 18 are\n");
    for(int i=1; i<=num; i++){
	    if(num%i==0){
		    printf("%d\n",i);
	    }
    }
}

