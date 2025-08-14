#include<stdio.h>
void main(){
        int num;
	int count=0;
        printf("Enter the number\n");
        scanf("%d",&num);

	if(num>=0){
		for(int i=1; i<=num; i++){
			if(num%i==0){
				count++;
			}
		}
		if(count>2){
			printf("%d is composite number\n",num);
		}else{
			printf("%d is not composite number\n",num);
		}
	}else{
		printf("%d is not composite number\n",num);
	}
}
