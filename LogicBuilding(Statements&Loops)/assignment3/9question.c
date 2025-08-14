#include <stdio.h>
void main(){
    int a, b, c;
    printf("Enter three integers: \n");
    scanf("%d %d %d",&a,&b,&c);

    if((a*a+b*b==c*c) || (a*a+c*c==b*b) || (b*b+c*c==a*a)){
        printf("The numbers %d, %d, and %d form a Pythagorean triplet\n",a,b,c);
    } else{
        printf("The numbers %d, %d, and %d do not form a Pythagorean triplet\n",a,b,c);
    }
}

