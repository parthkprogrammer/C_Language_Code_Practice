#include <stdio.h>
void main(){
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);

    if(num<0){
	    printf("The given number is negative!!\n");
    }else if(num>0){
             if(num%2==0){
		      for(int i=1; i<=10; i++){
			      printf("%d\n",num*i);
		      }
	     }else{
		      for(int i=10; i>=1; i--){
                              printf("%d\n",num*i);
		      }
	     }
    }else{
	    printf("Invalid Input\n");
    }
}
