#include<stdio.h>
#include<stdlib.h>
typedef unsigned int u32;
#define LEN 10

u32 mem[LEN] = {};
u32 tmp[LEN] = {};

void init(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		a[i] = rand();
		i += 1;
	}
	printf("Initialized\n");
}
void prnt(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		printf("%u\n",a[i]);
		i += 1;
	}
	printf("\n");
}
u32 fndmx(u32 a[], u32 n){
	u32 i = 0;
	u32 mx = 0;
	while(i<n){
		if(a[i]>mx){
			mx = a[i];
		}
		i += 1;
	}
	printf("mx:%u\n",mx);
	return mx;
}

void getdigit(u32 base, u32 mx, u32 a[], u32 n){
	u32 dsplc = 1;
	while(mx>0){
		u32 i = 0;
		while(i<n){
			printf("%u\n",(a[i]/dsplc)%base);
			i += 1;
		}
		printf("dsplc %u\n\n",dsplc);
		dsplc = dsplc*base;
		mx = mx/base;
	}
}

void main(){
	init(mem,LEN);
	prnt(mem,LEN);
	u32 i = fndmx(mem,LEN);
	u32 base = 10;
	getdigit(base,i,mem,LEN);
}
