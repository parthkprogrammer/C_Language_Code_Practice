#include<stdio.h>
void main(){
        int num;
        printf("Enter the number:\n");
        scanf("%d",&num);

        if(num%7==0){
        if(num>21){
                printf("The number %d is multiple of 7 and greater than 21\n",num);
        }
        else{
                printf("The number %d is multiple of 7 and lesser than 21\n",num);
        }
	}
	else{
	if(num>21){
                printf("The number %d is not multiple of 7 but greater than 21\n",num);
        }
        else{
                printf("The number %d is not multiple of 7 but lesser than 21\n",num);
        }
        }


}
