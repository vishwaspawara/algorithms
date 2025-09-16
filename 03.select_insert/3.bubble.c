#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef unsigned int u32;
#define LEN 1000000		//took 112 minutes for million elements

u32 mem[LEN] = {};

void init(){
	u32 i = 0;
	while(i<LEN){
		mem[i] = rand();
		i += 1;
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
	init();

	u32 m = LEN;
	while(m>0){
		u32 i = 1;
		while(i<LEN){
			if(mem[i]<mem[i-1]){
				u32 tmp = mem[i];
				mem[i] = mem[i-1];
				mem[i-1] = tmp;
			}
			i += 1;
		}
		m -= 1;
	}
	assertion();
}
