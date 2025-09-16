#include<stdio.h>
typedef int i32;
#define LEN 100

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
	if(RCI(i)<=n || LCI(i)<=n){
	//	printf("i:%d, n:%d,[i]:%d",i,n,mem[i]);
		i32 tmp = mem[i];
		mem[i] = LChild(i) CNDTN RChild(i) ? LChild(i):RChild(i);
		i = LChild(i) CNDTN RChild(i) ? LCI(i):RCI(i);
		mem[i] = tmp;
	//	prnt(mem,n);
		mvdn(i);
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
		printf("(%d) %d\n",n,rm());
	}
}


void main(){
	insrt(30);
	insrt(20);
	insrt(10);
	insrt(5);
	insrt(90);
	insrt(52);
	insrt(199);
	insrt(46);
	insrt(12);
	insrt(2);
	insrt(22);
	insrt(112);
	insrt(212);
	insrt(12);
	insrt(0);
	prnt(mem,n);
	sort();
}
