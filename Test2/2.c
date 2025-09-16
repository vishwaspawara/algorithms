#include<stdio.h>
#include<stdlib.h>
typedef unsigned int u32;
#define LEN 20
#define RANGE 3
#define MAX(x,y) ((x>y)?(x):(y))

void init(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		a[i] = rand()%RANGE;
		i += 1;
	}
}

void prnt(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		printf("%d ", a[i]);
		i += 1;
	}
	printf("\n");
}

u32 kzeros(u32 a[], u32 n, u32 k){
	u32 i,j,cnt,cnt2;
	i = j = cnt = cnt2 = 0;
	while(cnt2<k && i<n){
		if(a[i] == 0){
			cnt2 += 1;
		}
		i += 1;
	}
	if(cnt2<k){
		return 0;
	}
	cnt = i - j;
	cnt2 = cnt;
	while(i<n){
		if(a[i] != 0){
			cnt2 += 1;
			cnt = MAX(cnt2,cnt);
		}else if(a[i] == 0){
			while(a[j]!=0 && j<n){
				j += 1;
			}
			if(j<n){
				j += 1;
			}
			cnt2 = i-j+1;
			cnt = MAX(cnt2,cnt);
		}
		i += 1;
	}
	return cnt;
}

int main(){
	u32 mem[LEN] = {};
	init(mem,LEN);
	prnt(mem,LEN);
	u32 k = 3;
	u32 n = kzeros(mem,LEN,k);
	printf("kzeros %d\n",n);
}
