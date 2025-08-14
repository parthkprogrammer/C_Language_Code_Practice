#include <stdio.h>
void main(){
    int rows;
    printf("Enter the rows:\n");
    scanf("%d", &rows);

    for(int i=1; i<=rows; i++){
        if(i%2!=0){
            for(int j=1; j<=rows; j++){
                printf("%d ", j);
            }
        }else{
            for(int j=rows; j>=1; j--){
                printf("%d ", j);
            }
        }
        printf("\n");
    }
}
