#include<stdio.h>
void main(){
        int size;
        printf("Enter the array size:\n");
        scanf("%d",&size);

        char charr[size];

        printf("Enter the charcters:\n");
        for(int i=0; i<size; i++){
		getchar();
                scanf("%c",&charr[i]);
        }
	printf("Printing the alternate element of an array:\n");
        for(int i=0; i<size; i++){
                if(i%2==0){
                        printf("%c\n",charr[i]);
                }
        }
}
