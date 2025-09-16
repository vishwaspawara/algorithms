#include<stdio.h>
#include<stdlib.h>
typedef int i32;
#define LEN 200 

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
//		prnt(mem,n);
		mvup(PI(i));
	}
}

void mvdn(i32 i){
	i32 j = LChild(i) CNDTN RChild(i) ? LCI(i):RCI(i);
	if((RCI(i)<n || LCI(i)<n) && mem[j] CNDTN mem[i]){
		i32 tmp = mem[i];
	//	printf("n:%d i:%d LCI:%d (%d) RCI:%d (%d) tmp:%d j:%d [j]:%d ",n,i,LCI(i),LChild(i),RCI(i),RChild(i),tmp,j,mem[j]);
		mem[i] = mem[j];
		mem[j] = tmp;
	//	printf("[j]:%d\n\n",mem[j]);
	//	prnt(mem,n);
		mvdn(j);
	}

}

void insrt(i32 elt){
	mem[n] = elt;
	n += 1;
	mvup(n-1);
}

i32 rm(){
//	printf("r\n");
	i32 elt = mem[0];
	mem[0] = mem[n-1];
	n -= 1;
	mvdn(0);
	return elt;
}

void sort(){
	while(n>0){
		//printf("(%d) %d %d\n",n, mem[n], rm());
		printf("%d\n",rm());
	}
}


void main(){
	i32 i = 0;
	while(i<LEN){
	insrt(rand());
	i += 1;
	}
	prnt(mem,n);
	printf("\n\n");
	sort();
}
