#include<stdio.h>
#define len 16

int mem[len] = {3,3,3,8,9,12,16,16,16,15,15,15,14,14,14,14};

int main(){
	int a,b,c,t,cnt;
	a=b=c=t=cnt=0;
	while (c<len){
		while (mem[c]==mem[a]){
			printf("c %d [c] %d a %d [a] %d b %d [b] %d\n",c,mem[c],a,mem[a],b,mem[b]);
			c+=1;
		}
		t=c-a;
		if(cnt<t){cnt=t;}

		if (mem[c]-mem[a]==1 || mem[a]-mem[c]==1){
			b=c;
		}

		if (mem[c]==mem[b]){
			printf("\nif 2 c %d [c] %d a %d [a] %d b %d [b] %d\n",c,mem[c],a,mem[a],b,mem[b]);
			c+=1;
		}
		t=c-a;
		if(cnt<t){cnt=t;}

		if (mem[c]!=mem[a] && (mem[c]-mem[b]==1 || mem[b]-mem[c]==1)){
			printf("\nif 3 c %d [c] %d a %d [a] %d b %d [b] %d\n",c,mem[c],a,mem[a],b,mem[b]);
			t=c-a;
			if(cnt<t){cnt=t;}
			a=b;
			b=c;
			t=0;
		}

		if (mem[c]-mem[b]>1 || mem[b]-mem[c]>1){
			printf("\nif 4 c %d [c] %d a %d [a] %d b %d [b] %d\n",c,mem[c],a,mem[a],b,mem[b]);
			t=c-a;
			if(cnt<t){cnt=t;}
			a=b=c;
			t=0;
		}
	}
	printf("\ncnt is %d\n", cnt);
}
