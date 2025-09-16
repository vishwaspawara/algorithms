#include<stdio.h>
#include<stdlib.h>
typedef unsigned int u32;

#define len 12

u32 mem[len] = {1,2,5,53,56,33,53,21,3,6,12,44};
u32 mm[len] = {};

void merge(u32 a[], u32 m, u32 n){
	u32 i = 0;
	u32 j = m;
	u32 k = 0;
	while(k<n){
		if(i<m && j<n){
			if(a[i]<=a[j]){
				mm[k] = a[i];
				i += 1;
			}else if(a[i]>a[j]){
				mm[k] = a[j];
				j += 1;
			}
		}else if(i<m && j>=n){
			mm[k] = a[i];
			i += 1;
		}else if(j<n && i>=m){
			mm[k] = a[j];
			j += 1;
		}
			k += 1;
	}
}
u32 main(){
	u32 m = len/2;
	merge(mem,m,len);
	m = 0;
	while(m<len){
		printf("%d ",mm[m]);
		m += 1;
	}
	printf("\n\n");
}
