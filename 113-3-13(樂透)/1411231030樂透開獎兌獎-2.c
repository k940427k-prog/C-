#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void lotto(int n, int *out){
    int i,x;
    for(i=0;i<n;i++){
        x=rand()%49+1;
        while(search(out,x,i)!=-1){
        	x=rand()%49+1;
		}
		out[i]=x;
    }
}

int search(int *arr,int t,int arr_index){
  int i;
  for(i=0;i<=arr_index;i++){
    if(t==arr[i])
      return i;
  }
  return -1;
}

int prize(int *out,int *prize_numbers){
	int count=0,i,j;
    for(i=0;i<6;i++){
        for(j=0;j<6;j++){
            if(out[i]==prize_numbers[j]){
                count++;
                break;
            }
        }
    }
    return count;
}

void print(int *numbers,int index){
	int i;
	printf("第%02d組：",index);
	for(i=0;i<6;i++){
		printf("%02d ",numbers[i]);
	}
}

void main() {
    int prize_numbers[7],numbers[6],i,j,n,temp,special_is;
	scanf("%d",&n);
	while(n>100){
		scanf("%d",&n);
	}
	srand(time(NULL));
    lotto(7, prize_numbers);//開獎號碼
	
	for(i=0;i<n;i++){
		lotto(6,numbers);
		temp=prize(numbers,prize_numbers);
		special_is=0;
		for(j=0;j<6;j++){
			if(prize_numbers[6]==numbers[j]){
				special_is++;
				continue;
			}
		}
		
		switch(temp){
			case 6:
				print(numbers,i);
				printf("頭獎\n",i+1);
				break;
			case 5:
				if(special_is){
					print(numbers,i);
					printf("貳獎\n",i+1);
					break;
				}
				print(numbers,i);
				printf("參獎\n",i+1);
				break;
			case 4:
				if(special_is){
					print(numbers,i);
					printf("肆獎\n",i+1);
					break;
				}
				print(numbers,i);
				printf("伍獎\n",i+1);
				break;
			case 3:
				if(special_is){
					print(numbers,i);
					printf("陸獎\n",i+1);
					break;
				}
				print(numbers,i);
				printf("普獎\n",i+1);
				break;
			case 2:
				if(special_is){
					print(numbers,i);
					printf("柒獎\n",i+1);
					break;
				}
		}
	}
	printf("開獎號碼：");
    for(i=0;i<6;i++){
    	printf("%d ",prize_numbers[i]);
	} 
	printf("特別號：%d",prize_numbers[6]);
}
