#include<stdio.h>
void main(){
	int x=19;
	int ans1=0;
	int ans2=0;
	printf("%d\n",x);
	 printf("%d\n",ans1);
	  printf("%d\n",ans2);
	 ans1=x++ + --x - x++;
	  printf("%d\n",ans1);
	  ans2=--x + x-- - x++ + ++x;
	   printf("%d\n",ans2);
}
