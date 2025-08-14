#include<stdio.h>
void main(){
        int size;
        printf("Enter array size:");
        scanf("%d",&size);

        int arr[size];
        int sum1,sum2;
        printf("Enter a array elements:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        for(int i=0; i<size; i++){
                if(arr[i]%2==0){
                        sum1=sum1+arr[i];
                }else{
			sum2=sum2+arr[i];
                }
        }
	if(sum1>sum2){
		printf("difference between even index element sum and ood index element sum is:%d\n",sum1-sum2);
	}else{
		printf("difference between even index element sum and ood index element sum is:%d\n",sum2-sum1);
	}
}
