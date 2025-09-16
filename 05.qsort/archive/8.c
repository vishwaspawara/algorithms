#include<stdlib.h>
#include<assert.h>
#include<stdio.h>
#define len 2093999 //this is odd limit of elements that can be sorted
typedef unsigned int u32;

void grn(u32 mem[]){
	u32 i = 0;
	while(i<len){
		mem[i] = rand();
		i+=1;
	}
	return ;
}

void prnt(u32 mem[]){
	u32 i = 0;
	while(i<len){
		printf("%d\n",mem[i]);
		i+=1;
	}
	return ;
}

void quick(u32 mem[],u32 n){
	u32 elt = mem[0];
	u32 j = n-1;
	u32 i = 1;
	if (n>1){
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
		quick(mem,i-1);
		quick(mem+i,(n-i));
	}
	return ;
}

void main(){
	u32 mem[len] = {};
	grn(mem);
	quick(mem,len);
	i = 1;
	while(i<len){
		assert(mem[i-1]<=mem[i]);
		i+=1;
	}
	prnt(mem);
}
