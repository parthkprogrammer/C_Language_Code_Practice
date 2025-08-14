#include<stdio.h>
void main(){
        int size1,size2,flag=1;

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
        if(size1!=size2){
		 printf("Arrays are not equal because their sizes are different.\n");
		 return;
	}else{
	for(int i=0; i<size1; i++){
			if(arr1[i]!=arr2[i]){
				flag=0;
			       break;	
        }
    }if(flag==1){
		printf("Arrays are equal.\n");
    }else{printf("Arrays are not equal.\n");
    }
}
}
