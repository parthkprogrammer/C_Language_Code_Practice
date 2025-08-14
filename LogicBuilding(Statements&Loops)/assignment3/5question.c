#include<stdio.h>
void main(){
	int units;
	float totalbill=0;
	printf("Enter the number of units consumed:");
	scanf("%d",&units);

	if(units<=100){
		totalbill=units*5;
	}else if(units<=300){
		totalbill=(100*5)+((units-100)*7);
	}else{
		totalbill=(100*5)+(200*7)+((units-300)*10);
		
	}
	printf("The total electricity bill is:Rs%2f\n",totalbill);
}
