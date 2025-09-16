#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<time.h>
typedef unsigned int u32;
#define LEN 200000000 		//for million elements it take 0.144 seconds
#define BASE 256

#define ZERO 0
#define ONE 1
#define TWO 2


u32 mem[LEN] = {};
u32 tmp[LEN] = {};
u32 digit[BASE] = {};
u32 dsplc = ONE;
u32 itr = ONE;

void init(u32 a[], u32 n){
	u32 i = ZERO;
	srand(time(NULL));
	while(i<n){
		a[i] = rand();
		i += ONE;
	}
	printf("%u elts initiated!\n",n);
}
u32 fndmx(u32 a[], u32 n){
	u32 i = ZERO;
	u32 mx = ZERO;
	while(i<n){
		if(a[i]>mx){
			mx = a[i];
		}
		i += ONE;
	}
	return mx;
}
void resetdigit(u32 a[],u32 n){
	u32 i = ZERO;
	while(i<n){
		a[i] = ZERO;
		i += ONE;
	}
}
void setdigit(u32 d){
	u32 i = ZERO;
	while(i<LEN){
		digit[(mem[i]/d)%BASE] += ONE;
		i += ONE;
	}
	i = ZERO;
	u32 sum = ZERO;
	while(i<BASE){
		u32 elt = digit[i];
		digit[i] = sum;
		sum += elt;
		i += ONE;
	}
}
void getdigit(u32 mx, u32 a[], u32 b[], u32 n){
	if(mx>ZERO){
		resetdigit(digit,BASE);
		setdigit(dsplc);
		u32 i = ZERO;
		while(i<n){
			u32 k = (a[i]/dsplc)%BASE;
			b[digit[k]] = a[i];
			digit[k] += ONE;
			i += ONE;
		}
		dsplc = dsplc*BASE;
		mx = mx/BASE;
		itr += ONE;
		getdigit(mx,b,a,n);
	}
}
void assertion(){
	u32 i = ZERO;
	if(itr%TWO==ZERO){
		while(i<LEN){
			mem[i] = tmp[i];
			i += ONE;
		}
	}
	i = ONE;
	while(i<LEN){
		assert(mem[i]>=mem[i-ONE]);
		i += ONE;
	}
	printf("Asserted!\n");
}

u32 main(){
	init(mem,LEN);
	getdigit(fndmx(mem,LEN),mem,tmp,LEN);
	assertion();
	return ZERO;
}
