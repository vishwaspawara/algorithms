#include<stdio.h>
#define len 32

unsigned char mem[len] = "ybbyyyyyyyyyyyy";
			//{7,3,1,0,2,5,4,6,11,9,8,10,13,12,14};

unsigned char main(){
	unsigned char m,n,r,k;
	m = 0;		//index
	n = 15;		//given - total elements 
	k = 4;		//given - which element to flip
	r = n/2;	//index in original array
	//find kth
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
	printf("%s\n", mem);
	//flip
	if(mem[m]==121){
		mem[m] = 98;
	}else if (mem[m]==98){
		mem[m] = 121;
	}
	printf("%s\n", mem);
}
