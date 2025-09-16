#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef unsigned int u32;
#define LEN 500000000

#define CNDTN MAX	//type of heap - MAX or MIN

#define MAX >		//MAX heap
#define MIN <		//MIN heap
#define LCI(x) 2*x+1	//index of left child
#define RCI(x) 2*x+2	//index of right child
#define PI(x) (x-1)/2	//index of parent
#define LChild(x) mem[LCI(x)]
#define RChild(x) mem[RCI(x)]
#define Parent(x) mem[PI(x)]

u32 mem[LEN] = {};
u32 n = 0;

void prnt(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		printf("%d ", mem[i]);
		i += 1;
	}
	printf("\n\n");
}
void mvup(u32 i){
	if(i>0 && mem[i] CNDTN Parent(i)){
		u32 tmp = Parent(i);
		Parent(i) = mem[i];
		mem[i] = tmp;
		mvup(PI(i));
	}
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

void insrt(u32 elt, u32 k){
	mem[k] = elt;
	mvup(k);
}

u32 rm(){
	u32 elt = mem[0];
	mem[0] = mem[n-1];
	n -= 1;
	mvdn(0);
	return elt;
}

void sort(){
	while(n>0){
		mem[n-1] = rm();
	}
}

void heapifyup(){
	u32 i = 0;
	while(i<LEN){
		insrt(mem[i],n);
		i += 1;
		n += 1;
	}
}

void heapifydown(){
	u32 i = LEN/2;
	n = LEN;
	while(i>0){
		mvdn(i-1);
		i -= 1;
	}
}

void init(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		a[i] = rand();
		i += 1;
	}
}


void main(){
	
	init(mem,LEN);
//	prnt(mem,LEN);
//	heapifyup();
//	prnt(mem,LEN);
	heapifydown();
//	prnt(mem,LEN);
//	printf("\n\n");
	sort();
//	prnt(mem,LEN);
	u32 i = 1;
	while(i<LEN){
		assert(mem[i] >= mem[i-1]);
		i += 1;
	}
}
