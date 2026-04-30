#include<stdio.h>
#include<stdlib.h>
void main(){
	int n=9,k,i,temp,compare=0,count_switch_a1=0,count_switch_a2=0,count_switch_b1=0,count_switch_b2=0,a1[]={2,5,6,1,3,9,4,8,7},a2[]={2,5,6,1,3,9,4,8,7},b1[]={1,2,3,4,5,6,7,8,9},b2[]={1,2,3,4,5,6,7,8,9};
	//a1糤 
	for(k=n-1;k>0;k--){
		for(i=0;i<=k-1;i++){
			compare++;
			if (a1[i]>a1[i+1]){
				temp=a1[i];
				a1[i]=a1[i+1];
				a1[i+1]=temp;
				count_switch_a1++;
			}
			if (a2[i]<a2[i+1]){
				temp=a2[i];
				a2[i]=a2[i+1];
				a2[i+1]=temp;
				count_switch_a2++;
			}
			if (b1[i]>b1[i+1]){
				temp=b1[i];
				b1[i]=b1[i+1];
				b1[i+1]=temp;
				count_switch_b1++;
			}
			if (b2[i]<b2[i+1]){
				temp=b2[i];
				b2[i]=b2[i+1];
				b2[i+1]=temp;
				count_switch_b2++;
			}
		}
	}
	printf("a患糤");
	for(i=0;i<9;i++)
		printf("%d ",a1[i]);		
	printf("\nゑ耕Ω计%d\nユ传Ω计%d\n",compare,count_switch_a1);
	
	printf("a患搭");
	for(i=0;i<9;i++)
		printf("%d ",a2[i]);		
	printf("\nゑ耕Ω计%d\nユ传Ω计%d\n",compare,count_switch_a2);
	
	printf("b患糤");
	for(i=0;i<9;i++)
	printf("%d ",b1[i]);		
	printf("\nゑ耕Ω计%d\nユ传Ω计%d\n",compare,count_switch_b1);
	
	printf("b患搭");
	for(i=0;i<9;i++)
		printf("%d ",b2[i]);		
	printf("\nゑ耕Ω计%d\nユ传Ω计%d\n",compare,count_switch_b2);
}
