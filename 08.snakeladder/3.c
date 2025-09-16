#include<stdio.h>
#include<stdlib.h>
typedef unsigned short u16;
typedef unsigned int u32;

#define TP 5 		//total players
#define TS 5 		//total snakes
#define ATS (TS*2) 	//array size of snake
#define TL 5 		//total ladders
#define ATL (TL*2)	//array size of ladder
#define N 12 		//size of board
#define DICE 6
#define FLAG 128 
#define SIZE (N*N)
#define ZERO 0
#define ONE 1
#define TWO 2

u16 plyrs[TP] = {};
u16 snake[ATS] = {12,7,43,17,61,22,100,33,142,4};  	//[i] holds start, [i+1] holds end
u16 ladder[ATL] = {3,20,15,49,35,55,50,122,70,143}; 	//[i] holds start, [i+1] holds end
u16 board[SIZE] = {};
u16 winner = ZERO;

void initsnk(u16 s[]){
	u16 i = ZERO;
	u16 j = ZERO;
	while(i<(ATS-ONE) && j<SIZE){
		if(s[i] == j){
			board[j] = s[i+ONE];
			i += TWO;
		}
		j += ONE;
	}
}

void initldr(u16 l[]){
	u16 i = ZERO;
	u16 j = ZERO;
	while(i<(ATS-ONE) && j<SIZE){
		if(l[i] == j){
			board[j] = l[i+ONE];
			i += TWO;
		}
		j += ONE;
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
	//initialize the board
	u16 i = ZERO;
	while(i<SIZE){
		board[i] = i;
		i += ONE;
	}

	initsnk(snake); 	//add snakes on the board
	initldr(ladder);	//add ladders on the board
	initplyrs(plyrs);	//initialize the players

	//play the game till all the players have reached the final position
	u32 j = i = ZERO;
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
