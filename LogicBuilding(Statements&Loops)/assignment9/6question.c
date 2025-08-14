#include<stdio.h>
void main(){
        wqint num,reversedNum=0,remainder;
        printf("Enter the number:\n");
        scanf("%d",&num);

	while(num!=0){
		remainder=num%10;
		reversedNum=reversedNum*10+remainder;
		num/=10;
	}
	printf("Reversed number=%d\n",reversedNum);
}
