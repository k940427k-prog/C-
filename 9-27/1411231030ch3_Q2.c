#include<stdio.h>
#include<stdlib.h>

void main(void){
/* int x=3,y=3,z=3;
	z+=++x*y++;
	printf("x=%d y=%d z=%d\n",x,y,z);  */
	
	int x=3,y=3,z=3;
	x=x+1;
	z=z+x*y;
	y=y+1;
	printf("x=%d y=%d z=%d\n",x,y,z);
}
