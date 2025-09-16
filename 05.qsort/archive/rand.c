#include<stdlib.h>
#include<stdio.h>
typedef unsigned int u32;
#define len 5000

u32 main(){
	u32 mem[len] = {};
	u32 i = 0;
	while(i<len){
		mem[i] = rand();
		i += 1;
	}
	i = 0;
	while(i<len){
		printf("%d\n",mem[i]);
		i += 1;
	}
}
