#include<Stdio.h>
#include<stdlib.h>
#include<time.h>
#include "./search.h"
void ran(int *special,int *arr,int arr_index){
  int i,temp;
  for(i=0;i<arr_index;i++){
    temp=rand()%49+1;
    while(search(arr,temp,i+1)!=-1){
    	temp=rand()%49+1;
	}
	arr[i]=temp;
  }
  temp=rand()%49+1;
  while(search(arr,temp,i)!=-1){
  	temp=rand()%49+1; 
  }
  *special=temp;
}
