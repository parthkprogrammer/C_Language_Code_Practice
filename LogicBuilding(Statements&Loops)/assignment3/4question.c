#include <stdio.h>
void main(){
    char ch;
    printf("Enter a character: ");
    scanf("%c",&ch);

    if (ch>='A' && ch<='Z') {
        if(ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U'){
            printf("The character '%c' is an Uppercase Vowel\n", ch);
        }else{
            printf("The character '%c' is an Uppercase Consonant\n", ch);
        }
    }else if(ch>='a' && ch<='z'){
       if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
            printf("The character '%c' is a Lowercase Vowel.\n", ch);
        }else{
            printf("The character '%c' is a Lowercase Consonant.\n", ch);
        }
    }else{
        printf("The character '%c' is not an alphabet letter.\n", ch);
    }
}
