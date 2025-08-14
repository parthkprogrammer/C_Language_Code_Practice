#include<stdio.h>
void main(){
        int size;
        printf("Enter array size:");
        scanf("%d",&size);

        int arr[size];
        int sum;
        printf("Enter a array elements:\n");
        for(int i=0; i<size; i++){
                scanf("%d",&arr[i]);
        }
        printf("Printing even indexes elements:\n");
        for(int i=0; i<=size; i++){
                if(i%2==0){
                        printf("%d\n",arr[i]);
			sum=sum+arr[i];
                }else{
                }
        }
	printf("Sum of even indexed elements:%d\n",sum);
}
