#include<stdio.h>
void main(){
        int size;
        printf("Enter array size:");
        scanf("%d",&size);

        char charr[size];

        printf("Enter the character:\n");
	getchar();
        for(int i=0; i<size; i++){
                scanf("%c",&charr[i]);
		getchar();
        }
	  printf("Printing the vowels with index:\n");
          for(int i=0; i<size; i++){
                if(charr[i]=='A'||charr[i]=='E'||charr[i]=='I'||charr[i]=='O'||charr[i]=='U'||charr[i]=='a'||charr[i]=='e'||charr[i]=='i'||charr[i]=='o'||charr[i]=='u'){
			printf("%c%d\n",charr[i],i);
		}
	}
}
                        
