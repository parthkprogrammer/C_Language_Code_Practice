#include <stdio.h>
void main(){
	int num;
	printf("Enter the number :\n");
	scanf("%d",&num);

	if(num>0){
		printf("The number %d is positive\n",num);
	}
	else if(num<0){
                printf("The number %d is negative\n",num);
        }
	else {
                printf("The number %d is neutral\n",num);
        }
}
