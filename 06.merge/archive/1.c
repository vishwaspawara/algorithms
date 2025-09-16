#include<stdio.h>
#include<stdlib.h>
#define len 100
typedef unsigned char u32;



u32 mem[len] = {};

void merge(){
}

void part(u32 mem[], u32 s, u32 n){
	u32 m = s;
	while(m<n){
		printf("%d ",mem[m]);
		m += 1;
	}
	printf("\n");
	if(n>1){
		m = n/2;
		part(mem,0,m);
		part(mem+m,0,n-m);
	}
}

void main(){
	u32 i = 0;
	while(i<len){
		mem[i] = rand();
		i+=1;
	}

	part(mem,0,len);
}

