#include<stdio.h>
typedef int i32;
#define LEN 100

#define LCI(x) 2*x+1
#define RCI(x) 2*x+2
#define PI(x) (x-1)/2
#define LChild(x) mem[LCI(x)]
#define RChild(x) mem[RCI(x)]
#define Parent(x) mem[PI(x)]

i32 mem[LEN] = {45,41,49,40,39,42,30,31,26,27,36,19,20,18,66};
i32 n = 15;
i32 itr = 0;

void prnt(i32 a[], i32 n){
	i32 i = 0;
	while(i<n){
		printf("%d ",a[i]);
		i += 1;
	}
	printf("\n");
}

void mvup(i32 i){
	printf("i:%d [i]:%d [p]:%d	",i,mem[i], mem[PI(i)]); 
	if(i>0 && Parent(i)<mem[i]){
		i32 tmp = Parent(i);
		Parent(i) = mem[i];
		mem[i] = tmp;
		prnt(mem,n);
		mvup(PI(i));
	}
}

void mvdn(i32 elt){
}

void insrt(i32 elt){
	mem[n] = elt;
	n += 1;
	mvup(n-1);
}

void rm(){
	mem[0] = mem[n-1];
	n -= 1;
}


void main(){
	/*	insrt(30);
		insrt(20);
		insrt(10);
		insrt(5);
		insrt(90);
		insrt(52);

		rm();
		rm();
	 */
	prnt(mem,n);
	mvup(14);

	prnt(mem,n);
}
