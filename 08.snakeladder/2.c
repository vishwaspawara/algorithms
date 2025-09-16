#include<stdio.h>
#include<stdlib.h>
typedef unsigned short u16;
typedef unsigned int u32;

#define TP 4 	//total players
#define TS 3 	//total snakes
#define TL 3 	//total ladders
#define N 8 	//size of board

u16 plyrs[TP] = {};
u16 snake[TS*2] = {12,7,43,17,61,1};
u16 ladder[TL*2] = {3,20,15,49,35,55};
u16 board[N*N] = {};
u16 winner = 0;

void prnt(u16 a[], u16 n){
	u16 i = 0;
	while(i<n){
		printf("%d ", a[i]);
		i += 1;
	}
	printf("\n");
}

void initsnk(u16 s[]){
	u16 i = 0;
	u16 j = 0;
	while(i<(TS*2-1) && j<N*N){
		if(s[i] == j){
			board[j] = s[i+1];
			i += 2;
		}
		j += 1;
	}
}

void initldr(u16 l[]){
	u16 i = 0;
	u16 j = 0;
	while(i<(TS*2-1) && j<N*N){
		if(l[i] == j){
			board[j] = l[i+1];
			i += 2;
		}
		j += 1;
	}
}

u16 move(u16 a[], u16 p, u16 k){
	if(plyrs[p]+k<N*N){
		plyrs[p] = board[plyrs[p]+k];
	}
	if(plyrs[p] == N*N-1){
		winner = 128+p;
	}
}


void main(){
	prnt(snake,TS*2);
	prnt(ladder,TL*2);
	//initialize the board
	u16 i = 0;
	while(i<N*N){
		board[i] = i;
		i += 1;
	}
	prnt(board,N*N);
	initsnk(snake);
	prnt(board,N*N);
	initldr(ladder);
	prnt(board,N*N);

	i = 0;
	while(i<TP){
		plyrs[i] = 0;
		i += 1;
	}
	//play the game till all the players have reached the final position
	u32 j = i = 0;
	while(winner<128){
		while(j<TP && winner<128){
			u16 k = (rand()%6)+1;
			printf("%d(%d) ",j,k);
			move(board,j,k);
			i += 1;
			j += 1;
			prnt(plyrs,TP);
		}
		j = 0;
	}
}
