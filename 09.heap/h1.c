#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<time.h>
typedef unsigned int u32;
#define LEN 100000000

#define CNDTN MAX 	//type of heap - MAX or MIN
#define MAX >		//MAX heap
#define MIN <		//MIN heap

#define LCI(x) (2*(x)+1)	//index of left child
#define RCI(x) (2*(x)+2) 	//index of right child
#define PI(x) (((x)-1)/2) 	//index of parent
#define LChild(x) mem[LCI(x)]
#define RChild(x) mem[RCI(x)]
#define Parent(x) mem[PI(x)]

#define ZERO 0
#define ONE 1
#define TWO 2

u32 mem[LEN] = {};
u32 n = ZERO;

u32 (*cmp)(u32,u32);

void mvup(u32 i){/*
	u32 p = (i-1)/2;
	u32 done = 0;
	while(i > 0 && !done) {
		if(cmp(mem[i], mem[p])) {
			u32 tmp = mem[p];
			mem[p] = mem[i];
			mem[i] = tmp;
			i = p;
			p = ((i-1)/2);
		} else { 
			done = 1; 
		}
	}*/
	if(i>ZERO && cmp(mem[i], Parent(i))){
		u32 tmp = Parent(i);
		Parent(i) = mem[i];
		mem[i] = tmp;
		mvup(PI(i));
	}
}

void mvdn(u32 i){
	u32 j = i;

	if(LCI(i)<n && cmp(mem[LCI(i)],mem[j])){
		j = LCI(i);
	}
	if(RCI(i)<n && cmp(mem[RCI(i)],mem[j])){
		j = RCI(i);
	}
	
	if(j!=i){
		u32 tmp = mem[i];
		mem[i] = mem[j];
		mem[j] = tmp;
		mvdn(j);
	}
}

void insrt(u32 elt, u32 n){
	mem[n] = elt;
	mvup(n);
}

u32 rm(){
	u32 elt = mem[ZERO];
	mem[ZERO] = mem[n-ONE];
	n -= ONE;
	mvdn(ZERO);
	return elt;
}

void sort(){
	while(n>ZERO){
		mem[n-ONE] = rm();
	}
}

void heapifyup(){
	u32 i = ZERO;
	while(i<LEN){
		insrt(mem[i],n);
		i += ONE;
		n += ONE;
	}
}

void heapifydown(){
	u32 i = LEN/TWO;
	n = LEN;
	while(i>ZERO){
		mvdn(i-ONE);
		i -= ONE;
	}
}

void init(u32 a[], u32 n){
	u32 i = ZERO;
	while(i<n){
		a[i] = rand();
		i += ONE;
	}
}

u32 mx(u32 a, u32 b) {
	return a >= b;
}
u32 mn(u32 a, u32 b) {
	return a <= b;
}

void prnt(u32 a[], u32 b){
	u32 i = 0;
	while(i<b){
		printf("%d\n",a[i]);
		i += 1;
	}
	printf("\n");
}

void main(){
	cmp = mn;

	init(mem,LEN);

	clock_t start = clock();

	heapifyup(); 	//slower than heapifydown
//	heapifydown();
	clock_t end = clock();
	printf("   %ld   \n\n", (end-start)/CLOCKS_PER_SEC);

	u32 i = ONE;
	while(i<LEN){
		assert(cmp(Parent(i),mem[i]));
		i += ONE;
	}
	sort();

	i = ONE;
	while(i<LEN){
		assert(cmp(mem[i],mem[i-ONE]));
		i += ONE;
	}
}
