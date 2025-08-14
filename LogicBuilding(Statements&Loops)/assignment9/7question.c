#include<stdio.h>
void main(){
        int num,originalNum,reversedNum=0,remainder;
        printf("Enter the number:\n");
        scanf("%d",&num);

        originalNum=num;
	while(num!=0){
                remainder=num%10;
                reversedNum=reversedNum*10+remainder;
                num/=10;
        }
	if(reversedNum==originalNum){
		printf("Given number is palindrome\n");
	}else{
		printf("Given number is not a palindrome\n");
	}
}
