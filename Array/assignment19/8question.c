#include<stdio.h>
void main(){
    int size,flag=0;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int arr[size];

    printf("Enter the array elements:\n");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<size; i++){
            int num=arr[i];
	    int reversenum=0;
            while(num>0){
                int remainder=num%10;
                reversenum=reversenum*10+remainder;
                num/=10;
        }
             if(reversenum==arr[i]){
                     flag=1;
                     break;
             }
    }
        if(flag==1){
                printf("Array contains Palindrome number\n");
        }else{
                printf("Array doesn't contain an Palindrome number\n");
        }
}
