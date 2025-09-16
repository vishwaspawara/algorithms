#include<stdio.h>
#define len 12
typedef unsigned char u32;

u32 mem[len] = "xezlo wzrlxd";
u32 arr[len] = {};

void prnt(u32 a[], u32 b[], u32 k){
	u32 i,j,l;
	i = j = l = 0;
	while(l<len){
		if (a[i]<b[j]){
			arr[l] = a[i];
			l+=1;
			i+=1;
		}else if (a[i]>=b[j]){
			arr[l] = b[j];
			l+=1;
			j+=1;
		}
	}
	i = 0;
	while(i<l){
		printf("%c\n",arr[i]);
		i += 1;
	}
}

void main(){
	u32 i = len/2;
	prnt(mem, mem+i, i);
}
