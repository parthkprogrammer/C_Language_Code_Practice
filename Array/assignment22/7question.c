#include<stdio.h>
void main(){
        int size1,size2,count=0;

        printf("Enter the size of the array:\n");
        scanf("%d",&size1);

        int arr1[size1];

        printf("Enter the array elements of array1:\n");
        for(int i=0; i<size1; i++){
                scanf("%d",&arr1[i]);
        }

	printf("Enter the size of the array:\n");
        scanf("%d",&size2);
	int arr2[size2];

        printf("Enter the array elements of array2:\n");
	for(int i=0; i<size2; i++){
		scanf("%d",&arr2[i]);
	}
	int uncommon[size1+size2];
	for(int i=0; i<size1; i++){
		int found=0;
		for(int j=0; j<size2; j++){
			if(arr1[i]==arr2[j]){
				found=1;
				break;
			}
		}
		if(found==0){
			uncommon[count++]=arr1[i];
		}
	}
	for(int i=0; i<size2; i++){
		int found=0;
		for(int j=0; j<size1; j++){
			if(arr2[i]==arr1[j]){
				found=1;
				break;
			}
		}
		if(found==0){
			uncommon[count++]=arr2[i];
		}
	}
	
	if(count>1){
		printf("Uncommon elements are:\n");
		for(int i=0; i<count; i++){
			printf("%d\n",uncommon[i]);
		}
	}else{
		printf("There are no uncommon elements in both array\n");
	}
}   
