  #include<stdio.h>
void main(){
        int num;
        printf("Enter the number\n");
        scanf("%d",&num);

        int factorial=1;
        printf("Factorials of %d are :",factorial);
        for(int i=1; i<=num; i++){
                factorial*=i;
        }
	printf("Factorials of %d is : %d\n",num,factorial);
}
