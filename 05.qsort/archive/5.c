#include<stdio.h>
#define len 10 
typedef unsigned int u32;

void quick(u32 mem[],u32 n){
	u32 i = 0;
	u32 j = n-1;
	u32 elt = mem[i];
	i += 1;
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
//		quick(mem+i,(n-i+1));
//		quick(mem,i-1);
	}
}
u32 main(){
	u32 mem[len] = {13,2,4,8,10,10,23,22,25,19};
	u32 i = 0;
	u32 j = len-1;
	quick(mem,len);
	i = 0;
	while(i<len){
		printf("%d  ",mem[i]);
		i += 1;
	}
	printf("\n\n");
}
