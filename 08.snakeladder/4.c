#include<stdio.h>
#include<stdlib.h>
typedef unsigned short u16;

#define TP 4 		//total players
#define TS 3 		//total snakes
#define ATS (TS*2) 	//array size of snake
#define TL 3 		//total ladders
#define ATL (TL*2)	//array size of ladder
#define N 8 		//size of board
#define DICE 6
#define FLAG 128 
#define SIZE (N*N)
#define ZERO 0
#define ONE 1
#define TWO 2

u16 plyrs[TP] = {};
u16 snake[ATS] = {12,7,43,17,61,8};  	//[i] holds start, [i+1] holds end
u16 ladder[ATL] = {3,20,15,49,35,55}; 	//[i] holds start, [i+1] holds end
u16 board[SIZE] = {};
u16 winner = ZERO;

void initboard(u16 s[], u16 l[]){
	u16 i = ZERO;
	u16 j = ZERO;
	u16 k = ZERO;
	while(k<SIZE){
		if(s[i] == k){				//snakes
			board[k] = s[i+ONE];
			i += TWO;
		}else if(l[j] == k){			//ladders
			board[k] = l[j+ONE];
			j += TWO;
		}else if(s[i] != k &&  l[i] != k){	//index itself
			board[k] = k;
		}
		k += ONE;
	}
}

void move(u16 a[], u16 p, u16 k){
	if((plyrs[p]+k)<SIZE){
		plyrs[p] = board[plyrs[p]+k];
	}
	if(plyrs[p] == SIZE-ONE){
		winner = FLAG+p;
		printf("WINNER IS PLAYER NO %d\n",p);
	}
}

void initplyrs(u16 p[]){
	u16 i = ZERO;
	while(i<TP){
		plyrs[i] = ZERO;
		i += ONE;
	}
}

void prnt(u16 a[], u16 n){
	u16 i = ZERO;
	while(i<n){
		printf("%d ", a[i]);
		i += ONE;
	}
	printf("\n");
}

void main(){

	initboard(snake,ladder); 	//initialize board, snake and ladder included
	initplyrs(plyrs);		//initialize the players

	//play the game till all the players have reached the final position
	u16 i = ZERO;
	u16 j = ZERO;

	while(winner < FLAG){
		if (j<TP){
			u16 k = (rand()%DICE)+ONE;
			printf("p:%d(k:%d) ",j,k);
			move(board,j,k);
			i += ONE;
			j += ONE;
			prnt(plyrs,TP); 	//printf players positions
		}else if(j>=TP){
			j = ZERO;
		}
	}
}
