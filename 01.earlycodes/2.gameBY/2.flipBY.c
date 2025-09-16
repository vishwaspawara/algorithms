#include<stdio.h>
#define len 32


unsigned char mem[len] = {7,3,1,0,2,5,4,6,11,9,8,10,13,12,14};

unsigned char main(){
	unsigned char m,n,r,k;
	m = 0;
	n = 15;
	k = 12;
	r = n/2;
	while(r!=k){
		if (k>r){
			n = n/2;
			m = m+n+1;
			r = r+(n/2)+1;
		}
		if (k<r){
			n = n/2;
			m+=1;
			r = r-(n/2)-1;
		}
	}
	printf("m: %d\nresult: %d\nexpected:%d\n", m, mem[m],k);
}
