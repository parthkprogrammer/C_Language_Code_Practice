#include<stdio.h>
void main(){
	int angle1;
	int angle2;
	int angle3;

	printf("Enter the first angle\n");
	scanf("%d",&angle1);
        printf("Enter the Second angle\n");
        scanf("%d",&angle2);
       	printf("Enter the Third angle\n");
        scanf("%d",&angle3);

	if(angle1+angle2+angle3==180){
		printf("The Triangle Is Valid\n");
	}else{
		printf("The Triangle Is Not Valid\n");
	}
}
