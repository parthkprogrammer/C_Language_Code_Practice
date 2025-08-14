#include<stdio.h>
void main(){
        int i;
        int count=0;
	printf("Even numbers are :\n");
        for(i=2;i<=200;i++){
                if(i%2==0){
			printf("%d\n",i);
                        count++;
                }
        }
        printf("Even numbers between 2 and 200 are = %d\n",count);
}
