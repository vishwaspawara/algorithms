#include<stdio.h>
#define len 20 
typedef unsigned int u32;

void quick(u32 mem[],u32 n,u32 i,u32 j){
	u32 elt = mem[i];
	i += 1;
	if(i<=j){
		while(i<=j){
			if(mem[i]<elt){
				mem[i-1] = mem[i];
				i += 1;
			}else if(mem[i]>=elt){
				mem[i] = mem[i] ^ mem[j];
				mem[j] = mem[i] ^ mem[j];
				mem[i] = mem[i] ^ mem[j];
				j -= 1;
			}
		}
		mem[i-1] = elt;
//		quick(mem,i,0,i-1);
//		quick(mem,(n-i),(i+1),(n-1));
	}
}
u32 main(){
	u32 mem[len] = {13,2,4,8,2,2,10,20,23,9,3,8,22,3,25,19,7,17,5,13};
	u32 i = 0;
	u32 j = len-1;
	quick(mem,len,i,j);
	i = 0;
	while(i<len){
		printf("%d  ",mem[i]);
		i += 1;
	}
	printf("\n\n");
}
