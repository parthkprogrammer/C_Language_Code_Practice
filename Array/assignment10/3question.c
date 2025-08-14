#include <stdio.h>
int main(){
    int size;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int arr[size];
    int sum=0;
    printf("Enter the elements:\n");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<size; i++){
        sum+=arr[i]*arr[i];
    }
    printf("Sum of squares of all elements = %d\n",sum);
}
