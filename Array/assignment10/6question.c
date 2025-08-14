#include<stdio.h>
void main(){
	int size;
	printf("Enter the size of the array:\n");
	scanf("%d",&size);
	
	float heights[size];
	
	printf("Enter the height:\n");
	for(int i=0; i<size; i++){
		scanf("%f",&heights[i]);
		
		while(heights[i]<5.5 || heights[i]>6.0){
			printf("Height must not be greater than 6 ft and not less than 5.5 ft.Re-enter the height value:\n");
			scanf("%f",&heights[i]);
		}
	}
	printf("Printing valid heights:\n");
	for(int i=0; i<size; i++){
		printf("%.6f\n",heights[i]);
    }
}
