#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef unsigned int u32;
#define LEN 1000000		//takes 17 minutes to sort 1 million elements

u32 mem[LEN] = {};

void init(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		a[i] = rand();
		i += 1;
	}
}

void insert(u32 i){
	while(i>0 && mem[i]<mem[i-1]){
		u32 tmp = mem[i];
		mem[i] = mem[i-1];
		mem[i-1] = tmp;
		i -= 1;
	}
}

void assertion(){
	u32 i = 1;
	while(i<LEN){
		assert(mem[i]>=mem[i-1]);
		i += 1;
	}
	printf("Asserted!\n");
}

void main(){
	init(mem,LEN);
	u32 i = 0;
	while(i<LEN){
		insert(i);
		i += 1;
	}
	assertion();
}
