#include<Stdio.h>
#include<stdlib.h>
#include<time.h>
/*(*all_lotto)抓縱軸[6]抓橫軸*/ 
int prize(int (*all_lotto)[6],int *open,int n,int *s){/*兌獎*/ 
    int i,j,k,count,special_is=0;
    for (i=0;i<n;i++){
        count=0;
        for (j=0;j<6;j++) {
            for(k=0;k<6;k++){
                if(all_lotto[i][j]==open[k]){
                    count++;
                    break;
                }
                
            }
        }
        special_is=0;
        for(j=0;j<6;j++){
        	 if(all_lotto[i][j]==open[6]){
            	special_is++;
            	break;
			}
        }
        switch(count){
			case 6:
				s[i]=8;
				break;
			case 5:
				if(special_is){
					s[i]=7;
					break;
				}
				s[i]=6;
				break;
			case 4:
				if(special_is){
					s[i]=5;
					break;
				}
				s[i]=4;
				break;
			case 3:
				if(special_is){
					s[i]=3;
					break;
				}
				s[i]=2;
				break;
			case 2:
				if(special_is){
					s[i]=1;
					break;
				}
			default:
					s[i]=0;
					break;
		}
		
    }
}

void ran(int *arr,int arr_index){/*開數字*/ 
  int i,temp;
  for(i=0;i<arr_index;i++){
    temp=rand()%49+1;
    while(search(arr,temp,i)!=-1){
    	temp=rand()%49+1;
	}
	arr[i]=temp;
  }
}

int search(int *arr,int t,int arr_index){/*看有無一樣*/ 
  int i;
  for(i=0;i<=arr_index;i++){
    if(t==arr[i])
      return i;
  }
  return -1;
}

void main(){
	int n,i,j;
	srand(time(NULL));
	printf("輸入幾組：");
	scanf("%d",&n);
	while(n>100){
		printf("輸入小於等於100的組數：");
		scanf("%d",&n);
	}
	int all_lotto[n][6],lotto[6],open[7],s[n];
	char prize_end[][8][4]={{"柒獎"},{"普獎"},{"陸獎"},{"伍獎"},{"肆獎"},{"參獎"},{"貳獎"},{"頭獎"}};
	for(i=0;i<n;i++){
		ran(lotto,6);
		for(j=0;j<6;j++){
			all_lotto[i][j]=lotto[j];
		}
	}
	
	for(i=0;i<n;i++){
		printf("第%d組：",i+1);
		for(j=0;j<6;j++){
			printf("%02d ",all_lotto[i][j]);
		}
		printf("\n");
	}
	ran(open,7);
	printf("開獎號碼：");
	for(j=0;j<6;j++){
			printf("%02d ",open[j]);
		}
	printf("特別號：%02d\n",open[6]);
	prize(all_lotto,open,n,s);
	for(i=0;i<n;i++){
		if(s[i]!=0)
			printf("第%d組是%s\n",i+1,prize_end[s[i]-1]);
	}
} 	
