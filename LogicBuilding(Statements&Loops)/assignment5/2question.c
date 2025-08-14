#include<stdio.h>
void main(){
        int num;
        printf("Enter the number to print the table:");
        scanf("%d",&num);
        printf("The table of %d is:\n",num);	
        for(int i=1;i<=10;i++){
                        printf("%d\n",num*i);
        }
}
