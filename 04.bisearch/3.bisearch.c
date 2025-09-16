#include<stdio.h>
#define len 14

void bs(int mem[], int lwr, int upr, int elt){
	if(elt < mem[lwr] || elt > mem[upr]){
		printf("Element doesn't exist in the list\n");
	}else if(elt >= mem[lwr] && elt <= mem[upr]){
		int m = (upr+lwr)/2;
		while (upr>=lwr && elt != mem[m]){
			m = (upr+lwr)/2;
			if (mem[m]>elt){
				upr = m-1;
			}else if (mem[m]<elt){
				lwr = m+1;
			}
		}
		if(mem[m]==elt){
			printf("given element %d is on index %d\n",elt,m);
		}else if (mem[m]!=elt){
			printf("element not part of list\n");
		}
	}
}

void main(){
	int mem[len] = {2,5,6,7,10,23,35,36,56,67,69,89,91,99};
	int lwr = 0;
	int upr = len-1;
	int elt = 35;
	bs(mem,lwr,upr,elt);
}
