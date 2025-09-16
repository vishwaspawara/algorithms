#include<stdio.h>
#include<stdlib.h>
#define len 37 
typedef unsigned char u32;


u32 mem[len] = {10,2,4,5,6,1,6,3,7,6,12,22,1};
u32 tmp[len] = {};

void merge(u32 a[], u32 b[], u32 m){
	if (m<len){
		u32 i = 0;
		while(i<len){
			printf("%d  ",a[i]);
			i += 1;
		}
		printf("input\n");
		i = 0;
		u32 j = m;
		u32 k = 0;
		u32 str = 0;
		u32 fend = m;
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
						k += 1;
					}else if(a[i]>a[j]){
						b[k] = a[j];
						j += 1;
						k += 1;
					}
				}else if(i<fend && j>= send){
					b[k] = a[i];
					i += 1;
					k += 1;
				}else if(i>=fend && j<send){
					b[k] = a[j];
					j += 1;
					k += 1;
				}

			}
			str = str + (2*m);
			i = str;
			j = str + m;
			fend = str + m;
		}
		m = 2*m;
		i = 0;
		while(i<len){
			printf("%d  ",b[i]);
			i += 1;
		}
		printf("output\n");
		merge(b,a,m);
	}
}

void main(){
	u32 i = 0;
	while(i<len){
		mem[i] = rand();
		i += 1;
	}
	i = 1;
	merge(mem,tmp,i);
}
