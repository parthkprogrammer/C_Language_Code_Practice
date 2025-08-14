#include <stdio.h>
int main(){
    int size;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    if(size<1){
	    printf("Invalid Size !! please re-enter the size:\n");
	    scanf("%d",&size);
    } 

    char charr[size];
    printf("Enter the characters:\n");
    getchar();
    for(int i=0; i<size; i++){
        scanf(" %c",&charr[i]);
	getchar();
    }
    printf("Printing the ASCII value of given character:\n");
    for(int i=0; i<size; i++){
        printf("%d\n",charr[i]);
    }
}

