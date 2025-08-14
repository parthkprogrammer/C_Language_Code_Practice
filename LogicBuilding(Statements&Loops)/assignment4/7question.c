#include<stdio.h>
void main(){
	int num;
	printf("Enter the number:\n");
	scanf("%d",&num);
	int i;
	int count=0;
	printf("Divisors are :\n");
	for(i=2;i<=10;i++){
		if(num%i==0){
			printf("%d\n",i);
			count++;
		}
	}
	printf("Divisors of %d between 2 and 10 = %d\n",num,count);
}
