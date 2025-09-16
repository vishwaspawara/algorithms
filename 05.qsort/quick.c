#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<time.h>
#define len 100000000			//takes 0.147 seconds to sort a million elements

typedef unsigned int u32;

u32 mem[len] = {};

void qs(u32 mem[], u32 n){
	u32 elt = mem[0];
	u32 i = 1;
	u32 j = n-1;
	if(n>1){
		while(i<=j){
			if (mem[i]<elt){
				mem[i-1] = mem[i];
				i += 1;
			}else if (mem[i]>=elt){
				 u32 tmp = mem[i];
				 mem[i] = mem[j];
				 mem[j] = tmp;
				 j -= 1;
			}
		}
		mem[i-1] = elt;
		qs(mem,i-1);
		qs(mem+i,n-i);
	}
}

void main(){
	printf("elts %u\n",len);
	u32 i = 0;
	while(i<len){
		mem[i] = rand();
		i += 1;
	}

	qs(mem,len);

	i = 1;
	while(i<len){
		assert(mem[i-1] <= mem[i]);
		i+=1;
	}
}
