#include<stdio.h>
void main(){
	int sellingprice,costprice;
	int profit=0;
	printf("Enter the Selling_Price:\n");
	scanf("%d",&sellingprice);
	printf("Enter the Cost_Price:\n");
	scanf("%d",&costprice);

	if(sellingprice>costprice){
		profit=sellingprice-costprice;
		printf("Profit Of %d\n",profit);
	}else if(sellingprice<costprice){
                profit=costprice-sellingprice;
                printf("Loss Of %d\n",profit);
        }else{
                profit=sellingprice-costprice;
                printf("No Profit No Loss\n");
        }
}	

