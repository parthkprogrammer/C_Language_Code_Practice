#include<stdio.h>
void main(){
	int num;
	printf("Enter the number:\n");
	scanf("%d",&num);
	
	if(num%5==0 || num%10==0){
                printf("The number %d is divisble\n",num);
        }
	else{
                printf("The number %d is not divisible\n",num);
        }
}
