#include<stdio.h>
void main(){
        int size1,size2;
        int flag=0;
        printf("Enter the size of the array 1:\n");
        scanf("%d",&size1);
        int arr1[size1];
        printf("Enter the elements of array 1:\n");
        for(int i=0; i<size1; i++){
                scanf("%d",&arr1[i]);
        }
        printf("Enter the size of the array 2:\n");
        scanf("%d",&size2);
        int arr2[size2];
        printf("Enter the elements of array 2:\n");
        for(int i=0; i<size2; i++){
                scanf("%d",&arr2[i]);
        }
        if(sizeof(arr1)==sizeof(arr2)){
                for(int i=0; i<size1; i++){
                        if(arr1[i]!=arr2[i]){
                                flag=1;
                                break;
                        }
                }
                if(flag==0){
                        printf("Both arrays are equal.\n");
                }else{
                        printf("Both arrays are unequal.\n");
                }
        }else{
                printf("Both arrays are unequal.\n");
        }
}
