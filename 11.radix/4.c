#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<time.h>
typedef unsigned int u32;
#define LEN 10 //for million elements it take 0.144 seconds
#define BASE 10

#define ZERO 0
#define ONE 1
#define TWO 2


u32 mem[LEN] = {};
u32 tmp[LEN] = {};
u32 digit[BASE] = {};
u32 dsplc = ONE;
u32 itr = ONE;

void init(u32 a[], u32 n){
	srand(time(NULL));
	u32 i = ZERO;
	while(i<n){
		a[i] = rand()%100;
		i += ONE;
	}
}
void prnt(u32 a[], u32 n){
	u32 i = ZERO;
	while(i<n){
		printf("%u\n",a[i]);
		i += ONE;
	}
	printf("\n");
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
	i = BASE-ONE;
	while(i>ZERO){
		digit[i] = digit[i-ONE];
		i -= ONE;
	}
	digit[ZERO] = ZERO;
	i = ONE;
	while(i<BASE){
		digit[i] += digit[i-ONE];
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

void main(){
	init(mem,LEN);
	prnt(mem,LEN);
	u32 m = fndmx(mem,LEN);
	getdigit(m,mem,tmp,LEN);
	assertion();
}
