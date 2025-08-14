#include<stdio.h>
void main(){
	int num;
	printf("Enter the number:\n");
	scanf("%d",&num);

	int count=0;
	
	if(num==0){
		    printf("%d -> 1 digit\n",num);
	}else{
		int count=0;
		while(num>0){
			    count++;
			    num=num/10;
		}
		printf("-> %d digit\n",count);
	}
}
