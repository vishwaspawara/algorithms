#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<time.h>
typedef unsigned int u32;
#define LEN 500000000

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

void mvup(u32 i){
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
	srand(time(NULL));
	u32 i = ZERO;
	while(i<n){
		a[i] = rand();
		i += ONE;
	}
	printf("%u elets initialised!\n",n);
}

u32 mx(u32 a, u32 b) {
	return a >= b;
}
u32 mn(u32 a, u32 b) {
	return a <= b;
}

void assertsort(){
	u32 i = ONE;
	while(i<LEN){
		assert(cmp(mem[i],mem[i-ONE]));
		i += ONE;
	}
	printf("Sort Asserted!\n");

}

void assertheap(){
	u32 i = ONE;
	while(i<LEN){
		assert(cmp(Parent(i),mem[i]));
		i += ONE;
	}
	printf("Heap Asserted!\n");
}

u32 main(){
	cmp = mn;	//minheap of maxheap?
	init(mem,LEN);

//	heapifyup(); 	//slower than heapifydown
	heapifydown();
	assertheap();	//assertion of proper heap

	sort();
	assertsort();	//assertion of sort
	return ZERO;
}
