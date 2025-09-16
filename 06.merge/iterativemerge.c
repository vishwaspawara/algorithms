#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
#define len 100000000//takes 0.167 sec to sort million inputs
typedef unsigned int u32;

u32 mem[len] = {};
u32 tmp[len] = {};
u32 itr = 1;

void merge(u32 a[], u32 b[], u32 m){
	if (m<len){
		u32 i,j,k,str,fend;
		i = k = str = 0;
		j = fend = m;
		while(k<len){
			u32 send = fend+m;
			if (send>len){
				send = len;
			}
			while((k-str)<(send-str)){
				if(i<fend && j<send){
					if(a[i]<=a[j]){
						b[k] = a[i];
						i += 1;
					}else if(a[i]>a[j]){
						b[k] = a[j];
						j += 1;
					}
				}else if(i<fend && j>= send){
					b[k] = a[i];
					i += 1;
				}else if(i>=fend && j<send){
					b[k] = a[j];
					j += 1;
				}
				k += 1;
			}
			i = str = str + (2*m);
			j = fend = str + m;
		}
		itr += 1;
		m = 2*m;
		merge(b,a,m);
	}
}

void main(){
	
	printf("elts %u\n",len);
	u32 i = 0;
	while(i<len){
		mem[i] = rand();
		i += 1;
	}
	i = 1;
	merge(mem,tmp,i);
	i = 1;
	while(i<len){
		if(itr%2==0){
			assert(tmp[i-1]<=tmp[i]);
		}else if (itr%2!=0){
			assert(mem[i-1]<=mem[i]);
		}
		i += 1;
	}
	printf("\nAsserted!\n");
}
