#include<stdio.h>
void main(){
	int start,end;
	printf("Enter the start range:");
	scanf("%d",&start);
	printf("Enter the end range:");
        scanf("%d",&end);
		printf("The even numbers between the range of %d and %d are\n",start,end);
	for(int i=start;i<=end;i++){
		if(i%2==0){
			printf("%d\n",i);
		}
	}
}


