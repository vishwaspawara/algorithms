#include<stdio.h>
#include<stdlib.h>
typedef unsigned int u32;
#define LEN 10
#define BASE 10

u32 mem[LEN] = {};
u32 tmp[LEN] = {};
u32 digit[BASE] = {};

void init(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		a[i] = rand();
		i += 1;
	}
	printf("Initialized\n");
}
void prnt(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		printf("%u\n",a[i]);
		i += 1;
	}
	printf("\n");
}
u32 fndmx(u32 a[], u32 n){
	u32 i = 0;
	u32 mx = 0;
	while(i<n){
		if(a[i]>mx){
			mx = a[i];
		}
		i += 1;
	}
	printf("mx:%u\n",mx);
	return mx;
}
void resetdigit(u32 a[],u32 n){
	u32 i = 0;
	while(i<n){
		a[i] = 0;
		i += 1;
	}
}

void setdigit(u32 d){
	u32 i = 0;
	while(i<LEN){
		digit[(mem[i]/d)%BASE] += 1;
		i += 1;
	}
	prnt(digit,BASE);
	i = BASE-1;
	while(i>0){
		digit[i] = digit[i-1];
		i -= 1;
	}
	digit[0] = 0;
	prnt(digit,BASE);
	i = 1;
	while(i<BASE){
		digit[i] += digit[i-1];
		i += 1;
	}
	prnt(digit,BASE);
}

void getdigit(u32 base, u32 mx, u32 a[], u32 n){
	u32 dsplc = 1;
//	while(mx>0){
	resetdigit(digit,BASE);
	setdigit(dsplc);
		u32 i = 0;
/*		while(i<n){
			printf("%u\n",(a[i]/dsplc)%base);
			i += 1;
		}
		printf("dsplc %u\n\n",dsplc);
		dsplc = dsplc*base;
		mx = mx/base;
	}*/
}

void main(){
	init(mem,LEN);
	prnt(mem,LEN);
	u32 i = fndmx(mem,LEN);
	u32 base = BASE;
	getdigit(base,i,mem,LEN);
}
