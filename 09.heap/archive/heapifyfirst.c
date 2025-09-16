#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<time.h>
typedef unsigned int u32;
#define LEN 500000000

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
int (*cmp)(int, int);

void mvup(u32 i){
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
	}/*
	if(i>ZERO && cmp(mem[i], Parent(i))){
		u32 tmp = Parent(i);
		Parent(i) = mem[i];
		mem[i] = tmp;
		mvup(PI(i));
	}*/
}

void mvdn(u32 i){
	u32 j = i;

	if(LCI(i)<n && mem[LCI(i)] CNDTN mem[j]){
		j = LCI(i);
	}
	if(RCI(i)<n && mem[RCI(i)] CNDTN mem[j]){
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

int mx(int a, int b) {
	return a >= b;
}
int mn(int a, int b) {
	return a <= b;
}

void main(){
	cmp = mx;
	init(mem,LEN);
	clock_t start = clock();
//	heapifyup();
	heapifydown();
	clock_t end = clock();
	printf("   %ld   \n\n", (end-start)/CLOCKS_PER_SEC);
	u32 i = ONE;

	while(i<LEN){
		assert(cmp(Parent(i),mem[i]));
		i += ONE;
	}
	printf("\n\n");

//	sort();

//	u32 i = ONE;
//	while(i<LEN){
//		assert(mem[i] >= mem[i-ONE]);
//		i += ONE;
//	}
}
