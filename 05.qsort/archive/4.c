#include<stdio.h>
#define len 20 
typedef unsigned int u32;

void part(u32 mem[],u32 k, u32 n){
	if (n-k>1){
		quick(mem,k-1);
		quick((mem+(k*sizeof(u32))),(n-k));
	}
}

void quick(u32 mem[],u32 n){
	u32 i = 0;
	u32 j = n-1;
	u32 elt = mem[i];
	i += 1;
		while(i <= j){
			if(mem[i] < elt){
				mem[i-1] = mem[i];
				i += 1;
			}else if(mem[i] >= elt){
				mem[i] = mem[i] ^ mem[j];
				mem[j] = mem[i] ^ mem[j];
				mem[i] = mem[i] ^ mem[j];
				j -= 1;
			}
		}
		mem[i-1] = elt;
		part(mem,i-1,n);
}
u32 main(){
	u32 mem[len] = {13,2,4,8,2,2,10,20,23,9,3,8,22,3,25,19,7,17,5,13};

	quick(mem,len);
	u32 i = 0;
	while(i<len){
		printf("%d:%d\n",i+1,mem[i]);
		i += 1;
	}
}
