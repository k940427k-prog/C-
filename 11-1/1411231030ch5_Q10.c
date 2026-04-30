#include<stdio.h>
#include<stdlib.h>
void main(){
	int a,b,c;
	printf("叫块计");
	scanf("%d%d%d",&a,&b,&c);
	if ((a+b>c)&&(a+c>b)&&(b+c>a)&&abs(a-b)<c&&abs(a-c)<b&&abs(b-c)<a){
		if ((a>b)&&(a>c)&&(c*c+b*b==a*a))
			printf("%d程\nàà",a);
		else if ((b>a)&&(b>c)&&(a*a+c*c==b*b))
			printf("%d程\nàà"),b;
		else if ((c>a)&&(c>b)&&(a*a+b*b==c*c))
			printf("%d程\nàà",c);
		else
			printf("ㄤà");
	}	
	else
		printf("ぃΘミà");
} 
