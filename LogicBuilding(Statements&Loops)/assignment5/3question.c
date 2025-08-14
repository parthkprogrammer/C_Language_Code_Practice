#include <stdio.h>
#include <ctype.h>
void main() {
    char start,end;
    printf("Enter the starting char: ");
    scanf("%c",&start);
    getchar();
    printf("Enter the ending char: ");
    scanf("%c",&end);

    if(islower(start) || islower(end)) {
        printf("Invalid Input\n");
    }else{{
             printf("// Print the UPPER CASE alphabet excluding vowels //\n");
             for(char ch=start; ch<=end; ch++){
                          if(ch!='A' && ch!='E' && ch!='I' && ch!='O' && ch!='U'){
                                      printf("%c\n",ch);
                       }
               }
  }
}
}
