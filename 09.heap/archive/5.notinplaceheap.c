#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
typedef int i32;
#define LEN 200000000 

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
i32 m2[LEN] = {};
i32 n = 0;;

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
	i32 j = LChild(i) CNDTN RChild(i) ? LCI(i):RCI(i);
	if((RCI(i)<n || LCI(i)<n) && mem[j] CNDTN mem[i]){
		i32 tmp = mem[i];
		mem[i] = mem[j];
		mem[j] = tmp;
		mvdn(j);
	}

}

void insrt(i32 elt){
	mem[n] = elt;
	n += 1;
	mvup(n-1);
}

i32 rm(){
	i32 elt = mem[0];
	mem[0] = mem[n-1];
	n -= 1;
	mvdn(0);
	return elt;
}

void sort(){
	i32 i = 0;
	while(n>0){
		m2[i] = rm();
		i += 1;
	}
}


void main(){
	i32 i = 0;
	while(i<LEN){
		insrt(rand());
		i += 1;
	}
	
	sort();

	i = 1;
	while(i<LEN){
		assert(m2[i]<=m2[i-1]);
		i += 1;
	}
}
