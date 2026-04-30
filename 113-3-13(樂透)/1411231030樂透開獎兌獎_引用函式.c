#include<Stdio.h>
#include<stdlib.h>
#include<time.h>
#include "./lotto.h"
#include "./prize.h"
void main(){
	int n,i,j;
	srand(time(NULL));
	printf("輸入幾組：");
	scanf("%d",&n);
	while(n>100){
		printf("輸入小於100的組數：");
		scanf("%d",&n);
	}
	int all_lotto[n][6],lotto[6],special,all_special[n],open[6],open_special,s[n];
	char prize_end[][8][4]={{"柒獎"},{"普獎"},{"陸獎"},{"伍獎"},{"肆獎"},{"參獎"},{"貳獎"},{"頭獎"}};
	for(i=0;i<n;i++){
		ran(&special,lotto,6);
		all_special[i]=special;
		for(j=0;j<6;j++){
			all_lotto[i][j]=lotto[j];
		}
	}
	
	for(i=0;i<n;i++){
		for(j=0;j<6;j++){
			printf("%02d ",all_lotto[i][j]);
		}
		printf("%02d\n",all_special[i]);
	}
	ran(&open_special,open,6);
	printf("開獎號碼：");
	for(j=0;j<6;j++){
			printf("%02d ",open[j]);
		}
	printf("特別號：%02d\n",open_special);
	prize(all_lotto,all_special,open_special,open,n,s);
	for(i=0;i<n;i++){
		if(s[i]!=0)
			printf("第%d組是%s\n",i+1,prize_end[s[i]-1]);
	}
} 	
