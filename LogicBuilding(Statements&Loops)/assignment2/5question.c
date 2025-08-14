#include<stdio.h>
void main(){
        char ch;
        printf("Enter the character:\n");
        scanf("%c",&ch);

        if(ch>=65 && ch<=90){
                printf("The character is UPPERCASE\n");
        }
        else if(ch>=97 && ch<=122){
                printf("The character is lowercase\n");
        }
	else{
		printf("You enter a Invalid character\n");
	}
}
