#include<stdio.h>
typedef int i32;
#define LEN 100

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
	//	printf("i:%d [i]:%d [p]:%d	",i,mem[i], mem[PI(i)]); 
	if(i>0 && Parent(i)<mem[i]){
	printf("u:");
		i32 tmp = Parent(i);
		Parent(i) = mem[i];
		mem[i] = tmp;
		prnt(mem,n);
		mvup(PI(i));
	}
}

void mvdn(i32 i){
	//	printf("%d %d %d\n",mem[i], RChild(i), LChild(i));
	if(RCI(i)<n){
	printf("d:");
		i32 tmp = mem[i];
		mem[i] = LChild(i)>RChild(i) ? LChild(i):RChild(i);
		i = LChild(i)>RChild(i) ? LCI(i):RCI(i);
		mem[i] = tmp;
		prnt(mem,n);
		mvdn(i);
	}

}

void insrt(i32 elt){
	printf("i:\n");
	mem[n] = elt;
	n += 1;
	mvup(n-1);
}

void rm(){
	printf("r:\n");
	i32 elt = mem[0];
	mem[0] = mem[n-1];
	printf("%d-%d\n",elt,mem[0]);
	n -= 1;
	mvdn(0);
	printf("elt:%d\n",elt);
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

	rm();
	rm();

	insrt (12);
	insrt (2);
	insrt (22);
	insrt (112);
	insrt (212);
	insrt (12);
	prnt(mem,n);
}
