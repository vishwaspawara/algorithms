#include<stdio.h>
#define len 16

int mem[len] = {3,3,3,8,9,12,16,16,16,15,15,15,14,14,14,14};

int main(){
	int a,b,c,t,cnt;
	a=b=c=t=cnt=0;
	while (c<len){
		while (mem[c]==mem[a]){
			c+=1;
		}
		t=c-a;
		if(cnt<t){cnt=t;}

		if (mem[c]-mem[a]==1 || mem[a]-mem[c]==1){
			b=c;
		}

		if (mem[c]==mem[b]){
			c+=1;
		}

		if (mem[c]!=mem[a] && (mem[c]-mem[b]==1 || mem[b]-mem[c]==1)){
			t=c-a;
			if(cnt<t){cnt=t;}
			a=b;
			b=c;
			t=0;
		}

		if (mem[c]-mem[b]>1 || mem[b]-mem[c]>1){
			t=c-a;
			if(cnt<t){cnt=t;}
			a=b=c;
			t=0;
		}
	}
	printf("\ncnt is %d\n", cnt);
}
