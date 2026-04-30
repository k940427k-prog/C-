#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int search(int *arr,int t,int arr_index){
  int i;
  for(i=0;i<arr_index;i++){
    if(t==arr[i])
      return i;
  }
  return -1;
}
void ran(int *arr,int arr_index){
  int i;
  srand(time(NULL));
  for(i=0;i<arr_index;i++){
    arr[i]=rand()%101;
  }

}
void main(){
  int num[50],i,target,location;
  ran(num,50);
  scanf("%d",&target);
  location=search(num,target,50);
  if(location==-1)
    printf("§ä¤£¨ì");
  else
    printf("%d",location);
}
