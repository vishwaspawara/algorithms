#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef unsigned int u32;
#define len 100000000		//takes 0.223 seconds to sort million elements

//if there are odd elements 2nd half of array will contain +1 elements

u32 mem[len] = {};
u32 arr[len] = {};

void merge(u32 ma[],u32 m, u32 n){
	u32 i = 0;
	u32 j = m;
	u32 k = 0;
	while(k<n){
		if(i<m && j<n){
			if(ma[i]<=ma[j]){
				arr[k] = ma[i];
				i+=1;
			}else if(ma[i]>ma[j]){
				arr[k] = ma[j];
				j+=1;
			}
		}else if(i<m && j>=n){
			arr[k] = ma[i];
			i+=1;
		}else if(j<n && i>=m){
			arr[k] = ma[j];
			j+=1;
		}
		k += 1;
	}
	i = 0;
	while(i<n){
		ma[i] = arr[i];
		i+=1;
	}
}

void part(u32 mem[], u32 n){
	if(n>1){
		u32 m = n/2;
		part(mem,m);
		part(mem+m,n-m);
		merge(mem,m,n);
	}
}

void main(){
	printf("elts %u\n",len);
	u32 i = 0;
	while(i<len){
		mem[i] = rand();
		i+=1;
	}

	part(mem,len);

	i = 1;
	while(i<len){
		assert(mem[i]>=mem[i-1]);
		i+=1;
	}
	printf("\nAsserted!\n");
}

