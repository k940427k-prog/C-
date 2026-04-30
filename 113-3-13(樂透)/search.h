#include<Stdio.h>
#include<stdlib.h>
int search(int *arr,int t,int arr_index){
  int i;
  for(i=0;i<arr_index;i++){
    if(t==arr[i])
      return i;
  }
  return -1;
}
