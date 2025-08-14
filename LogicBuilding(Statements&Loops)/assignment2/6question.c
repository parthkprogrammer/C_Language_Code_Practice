#include<stdio.h>
void main(){
        int num;
        printf("Enter the number:\n");
        scanf("%d",&num);

        if(num%3==0 && num%7==0){
                printf("The number %d is divisble by 3 and 7\n",num);
        }
	else if(num%3==0){
                printf("The number %d is only divisble by 3\n",num);
        }
        else if(num%7==0){
                printf("The number %d is only divisible by 7\n",num);
        }
        else{
                printf("The number %d is not divisible by 3 and 7\n",num);
        }
}
