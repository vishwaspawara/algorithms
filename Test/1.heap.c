#include<stdio.h>
#include<stdlib.h>
typedef unsigned long u32;

#define LEN 100000000
#define OTP 50

#define LCI(x) (2*(x)+1)
#define RCI(x) (2*(x)+2)
#define PI(x) (((x)-1)/2)

u32 mem[LEN] = {};
u32 out[OTP] = {};
u32 nxt = 0;

u32 cmp(u32 a, u32 b){
	return a>=b;
}

void init(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		a[i] = rand();
		i += 1;
	}
}

u32 getnxt(){
	if(nxt<LEN){
		nxt += 1;
		return mem[nxt-1];
	}
}

void mvdn(u32 i){
	u32 j = i;
	if(LCI(i) < OTP && cmp(out[LCI(i)],out[j])){
		j = LCI(i);
	}
	if(RCI(i) < OTP && cmp(out[RCI(i)],out[j])){
		j = RCI(i);
	}
	if(j!=i){
		u32 tmp = out[i];
		out[i] = out[j];
		out[j] = tmp;
		mvdn(j);
	}
}

void get100(){
	u32 i = 0;
	while(i<OTP){
		out[i] = mem[i];
		i += 1;
	}
}

void heapyfy(){
	u32 i = OTP/2;
	u32 n = OTP;
	while(i>0){
		mvdn(i-1);
		i -= 1;
	}
}

void prnt(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		printf("%lu\n",a[i]);
		i += 1;
	}
	printf("\n\n");
}

void getfinal(u32 a[]){
	u32 i = OTP;
	while(i<LEN){
		if(a[i]<out[0]){
//			printf("%d < %d		",a[i],out[0]);
			out[0] = a[i];
			mvdn(0);
//		        prnt(out,OTP);
		}
		i += 1;
	}
}


int main(){
	init(mem,LEN);
	get100();
	heapyfy();
	getfinal(mem);
	prnt(out,OTP);
}
