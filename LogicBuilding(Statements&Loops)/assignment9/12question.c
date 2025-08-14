#include<stdio.h>
void main(){
    int num;
    printf("Enter a number:\n");
    scanf("%d",&num);

    if(num<0){
        printf("Invalid input. Enter a positive integer.\n");
        return;
    }

    int originalNum=num;
    int rem=0;
    int hasZero=0;

    while(num>0 && num%10==0){
	    num/=10;
    }
    while(num!=0){
        rem=num%10;
        if(rem==0){
            hasZero=1;
            break;
        }
        num=num/10;
    }

    if(hasZero==1){
        printf("%d is a duck number\n",originalNum);
    }else{
        printf("%d is not a duck number\n",originalNum);
    }
}
