#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef unsigned int u32;
#define LEN 20  	//for million elements it takes 0.028 seconds
#define RANGE 10

#define ZERO 0
#define ONE 1

u32 mem[LEN] = {};
u32 cLEN = ZERO;
u32 cnt[LEN] = {};
u32 min = ~ZERO;
u32 max = ZERO;

void sort(){
	u32 i = ZERO;
	u32 j = ZERO;
	while(i<=cLEN){
		u32 m = cnt[i];
		while(m>ZERO){
			mem[j] = i + min;
			j += ONE;
			m -= ONE;
		}
		i += ONE;
	}
}

void count(){
	u32 i = ZERO;
	while(i<LEN){
		cnt[mem[i] - min] += ONE;
		i += ONE;
	}
}

void initcnt(){
	u32 diff = max-min;
	u32 i = diff;
	while(i>ZERO){
		cnt[diff-i] = ZERO;
		i -= ONE;
	}
}

void getrange(u32 a[], u32 n){
	u32 i = ZERO;
	while(i<n){
		if(a[i]<min){
			min = a[i];
		}
		if(a[i]>max){
			max = a[i];
		}
		i += ONE;
	}
	cLEN = max-min;
}

void init(u32 a[], u32 n){
	u32 i = ZERO;
	while(i<n){
		a[i] = rand()%RANGE;
		i += ONE;
	}
}

void prnt(u32 a[], u32 n){
	u32 i = ZERO;
	while(i<n){
		printf("%d\n",a[i]);
		i += ONE;
	}
	printf("\n");
}

void assertion(){
	u32 i = ONE;
	while(i<LEN){
		assert(mem[i]>=mem[i-ONE]);
		i += ONE;
	}
	printf("Asserted!\n");
}

void main(){
	printf("elts %u\n",LEN);
	init(mem,LEN);
	prnt(mem,LEN);
	getrange(mem,LEN);
	if(cLEN<=LEN){
		initcnt();
		count();
		sort();
		prnt(mem,LEN);
		assertion();
	}else if(cLEN>LEN){
		printf("WASTE of SPACE\n");
	}
	prnt(cnt,cLEN+1);
}
