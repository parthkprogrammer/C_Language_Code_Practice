#include<stdio.h>
void main(){
	float percentage;
	printf("Enter your percentage\n");
	scanf("%f",&percentage);

	if(percentage>90.00){
		printf("Suggested career:Medical\n");
	}else if(percentage<=90.00 && percentage>80.00){
		                       printf("Suggested career:Engineering\n"); 
        }else if(percentage<=80.00 && percentage>=70.00){
		                       printf("Suggested career:Pharmacy or Bachelor In Science\n");
	}else if(percentage<=70.00 && percentage>=60.00){
                                       printf("Suggested career:Bachelor Of Arts\n");
	}
	else{
              printf("Suggested career:Home\n");
       }
}	
