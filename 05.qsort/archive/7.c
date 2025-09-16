
#include<stdio.h>
#define len 500000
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
		quick(mem+i,(n-i));
		quick(mem,i-1);
	}
	return ;
}
u32 main(){
#include"input"
	u32 i = 0;
	u32 j = len-1;
	quick(mem,len);
	i = 0;
	while(i<len){
		printf("%d\n",mem[i]);
		i += 1;
	}
	printf("\n\n");
}
