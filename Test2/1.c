#include<stdio.h>
#include<stdlib.h>
typedef unsigned int u32;
#define LEN 26
#define getcnt (cnt>cnt2+tmp[0]-tmp[j])?cnt:cnt2+tmp[0]-tmp[j]-1

u32 tmp[LEN] = {};

void init(u32 a[], u32 n){
	u32 i = 0;
	while(i<n){
		a[i] = rand()%3;
		printf("%u ",a[i]);
		i += 1;
	}
	printf("\ninit\n");
}

void setj(u32 j, u32 i){
	while(j>0){
		tmp[j] = tmp[j-1];
		j -= 1;
	}
	tmp[j] = i;
}

u32 fseg(u32 a[], u32 n, u32 k){
	u32 i = 0;
	u32 j = 0;
	while(i<n && j<k){
		if(a[i] == 0){
			setj(j,i);
			printf("~");
			j += 1;
		}
		printf("%d ",i);
		i += 1;
	}
	printf("\n");
	return i;
}

u32 exactkzs(u32 a[], u32 n, u32 k){
	u32 i = fseg(a,n,k);
	u32 j = k-1;
	u32 cnt2 = 0;
	u32 cnt = 0;
	if(a[tmp[j]] == 0){
		cnt = tmp[0];
		while(i<n){
			if(a[i]!=0){
				cnt2 += 1;
				printf("i %d\n",i);
			}else if(a[i] == 0){
				cnt =  getcnt+1;
				cnt2 = 0;
				setj(j,i);
				printf("i-%u \n",i);
			}
			i += 1;
		}
		cnt += cnt2;
		printf("hh\n");
	}
	return cnt;
}

int main(){
	u32 mem[LEN] = {0,5,2,0,7,0};
	init(mem,LEN);
	u32 k = 2;
	printf("exact k zeros : %u\n",exactkzs(mem,LEN,k));
}
