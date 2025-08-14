#include<stdio.h>
void main(){
    int size,searchId,flag=0,index;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);

    int stdId[size];

    printf("Enter the student IDs:\n");
    for(int i= 0; i<size; i++) {
        scanf("%d",&stdId[i]);
    }
    printf("Enter the ID to search:\n");
    scanf("%d",&searchId);

    for(int i=0; i<size; i++){
        if(stdId[i]==searchId){
		flag=1;
		index=i;
		break;
        }
    }
    if(flag==1){
        printf("Id %d found at index %d\n",searchId,index);
    }else{
        printf("Id %d not found\n",searchId);
    }
}
