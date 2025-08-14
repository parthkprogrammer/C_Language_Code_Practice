#include<stdio.h>
void main(){
    int num,originalNum,remainder,sum=0;
    printf("Enter a number:\n");
    scanf("%d",&num);

    originalNum=num;

    while(num!=0){
        remainder=num%10;
	int fact=1;
	for(int i=1; i<=remainder; i++){
		fact*=i;
	}
        sum+=fact;
        num/=10;                       
    }
    if(sum==originalNum){
        printf("%d is a strong number\n", originalNum);
    }else{
        printf("%d is not a strong number\n", originalNum);
    }
}
