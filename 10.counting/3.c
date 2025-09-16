#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<time.h>
typedef unsigned int u32;
#define LEN 200000000 //for million elements it takes 0.028 seconds
#define RANGE 200000000

#define ZERO 0
#define ONE 1

u32 mem[LEN] = {};
u32 cLEN = RANGE;
u32 cnt[RANGE] = {};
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

void initcnt(u32 a[], u32 n){
	u32 i = ZERO;
	while(i<n){
		cnt[i] = ZERO;
		i += ONE;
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
	srand(time(NULL));
	u32 i = ZERO;
	while(i<n){
		a[i] = rand()%RANGE;
		i += ONE;
	}
	printf("%u elts initiated!\n",n);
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
	init(mem,LEN);
	getrange(mem,LEN);
	initcnt(cnt,RANGE);
	count();
	sort();
	assertion();
}
