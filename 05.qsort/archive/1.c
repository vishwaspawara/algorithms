#include<stdio.h>
#define len 11
typedef unsigned int u32;

void quick(u32 mem[],u32 n){
	u32 elt = mem[0];
	u32 i = 1;
	u32 j = n-1;
	u32 tmp;
	while(i<j){
	//	printf("e: %d	i:%d	j:%d", elt,mem[i], mem[j]);
		if(mem[i]<elt){
		printf("1;%d\n", mem[i]);
			mem[i-1] = mem[i];
			i += 1;
		}else if(mem[j]>=elt){
		printf("2;%d\n", mem[j]);
			j -= 1;
		}else if(mem[i]>=elt){
		printf("3;%d\n", mem[j]);
			tmp = mem[i-1];
			mem[i-1] = mem[j];
			mem[j] = tmp;
			j -= 1;
		}else if(mem[j]<elt){
		printf("4;%d\n", mem[i]);
			tmp = mem[i-1];
			mem[i-1] = mem[j];
			mem[j] = tmp;
			i += 1;
		}
	}
	i = 0;
	while(i<n){
		printf("%d\n",mem[i]);
		i += 1;
	}
}
u32 main(){
	u32 mem[len] = {12,14,15,3,56,22,52,0,35,6,7};
	quick(mem,len);
}
