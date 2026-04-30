#include<stdio.h>
#include<stdlib.h>

void main(void){
/*	int x=1,y=1,z=1;
	z=++x-y++;
	printf("x=%d y=%d z=%d\n",x,y,z);
	x=1,y=1,z=1;
	z=z+x++ + ++y;
	printf("x=%d y=%d z=%d",x,y,z);  */
	
	int x=1,y=1,z=1;
	x=x+1;
	z=x-y;
	y=y+1;
	printf("x=%d y=%d z=%d\n",x,y,z);
	x=1,y=1,z=1;
	y=y+1;
	z=z+x+y;
	x=x+1;
	printf("x=%d y=%d z=%d",x,y,z);
}
