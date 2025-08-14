#include <stdio.h>
void main(){
        int count=0;
        int i;
	for(i=1;i<100;i++){
           if(i%2==0 && i%5==0){
                                   count++;
                       }
       } 
           printf("The count of numbers between 1 and 100 which are divisible by 2 and 5 is: %d\n",count);
}
