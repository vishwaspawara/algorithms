#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
typedef unsigned int i32;
#define LEN 100000000

#define CNDTN MAX		//type of heap? MIN or MAX

#define MAX >			//MAX heap
#define MIN <			//MIN heap
#define LCI(x) 2*x+1
#define RCI(x) 2*x+2
#define PI(x) (x-1)/2
#define LChild(x) mem[LCI(x)]
#define RChild(x) mem[RCI(x)]
#define Parent(x) mem[PI(x)]

i32 mem[LEN] = {};
i32 n = 0;

void prnt(i32 a[], i32 n){
	i32 i = 0;
	while(i<n){
		printf("%d ",a[i]);
		i += 1;
	}
	printf("\n");
}

void mvup(i32 i){
	if(i>0 && mem[i] CNDTN Parent(i)){
		i32 tmp = Parent(i);
		Parent(i) = mem[i];
		mem[i] = tmp;
		mvup(PI(i));
	}
}

void mvdn(i32 i){
	i32 j = i;

	if(LCI(i) < n && mem[LCI(i)] CNDTN mem[j]){ 
		j = LCI(i);
	}
	if(RCI(i) < n && mem[RCI(i)] CNDTN mem[j]){
		j = RCI(i);
	}

	if(j != i){
		i32 tmp = mem[i];
		mem[i] = mem[j];
		mem[j] = tmp;
		mvdn(j);
	}
}

void insrt(i32 elt, i32 b){
	mem[b] = elt;
	mvup(b);
}

i32 rm(){
	i32 elt = mem[0];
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


void main(){
	i32 i = 0;
	while(i<LEN){
		mem[i] = rand();
		i += 1;
	}
//	prnt(mem,LEN);
//	printf("\n\n");
	n = LEN;

	i = ((LEN)/2);
	while(i>0){
//		printf("\n%d ",i);
		mvdn(i-1);
		i -= 1;
	}
//	printf("\n\n");
//	prnt(mem,LEN);
//	printf("\n\n");

	sort();
//	prnt(mem,LEN);
//	printf("\n\n");

	i = 1;
	while(i<LEN){
		assert(mem[i] >= mem[i-1]);
		i += 1;
	}
	printf("Asserted\n");
}
