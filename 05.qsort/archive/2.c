#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<time.h>
#define len 1000000000

typedef unsigned int u32;

u32 mem[len] = {};

void qs(u32 mem[], u32 n){
	u32 elt = mem[0];
	u32 i = 1;
	u32 j = n-1;
	if(n > 1){
		while(i<=j){
			if(mem[i]<elt){
				mem[i-1] = mem[i];
				i += 1;
			}else if(mem[i]>=elt){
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
	clock_t start_time = clock();
	u32 i = 0;
	while(i<len){
		mem[i] = rand();
		i += 1;
	}
	clock_t end_time = clock();
	double time = (double)(end_time - start_time)/CLOCKS_PER_SEC;
	printf("init:%f\n",time);

	start_time = clock();
	qs(mem,len);
	end_time = clock();
	time = (double)(end_time - start_time)/CLOCKS_PER_SEC;
	printf("sort:%f\n",time);

	start_time = clock();
	i = 1;
	while(i<len){
		assert(mem[i-1] <= mem[i]);
		i+=1;
	}
	end_time = clock();
	time = (double)(end_time - start_time)/CLOCKS_PER_SEC;
	printf("asrt:%f\n",time);
}
