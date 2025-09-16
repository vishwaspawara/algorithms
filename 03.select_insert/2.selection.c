#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef unsigned int u32;
#define LEN 1000000		//takes 17.19 minutes to sort million elements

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

void selectsort(){
	u32 m = 0;
	while(m<LEN){
		u32 i = m;
		u32 j = i;
		while(i<LEN){
			if(mem[i]<mem[j]){
				j = i;
			}
			i += 1;
		}
		u32 tmp = mem[m];
		mem[m] = mem[j];
		mem[j] = tmp;
		m += 1;
	}
}

void main(){
	init();
	selectsort();
	assertion();
}
