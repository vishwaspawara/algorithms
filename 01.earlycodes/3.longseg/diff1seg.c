#include<stdio.h>

#define len 16

int k[len] = {10,10,9,10,19,18,8,9,9,8,9,10,11,11,10,11};

int main(){
	int s,m,b,e,tmp,cnt;
	s=m=b=e=tmp=cnt=0;

	while (e<len){
		if (k[e]==k[s]){
			e+=1;
			m=e;
			tmp=e-s;
		}else if (k[e-1]==k[e]){
			e+=1;
			tmp=e-s;
		}else if (k[e-1]-k[e]==1 || k[e]-k[e-1]==1){
			if (k[e-1]==k[b] && b==s){
				b=e;
				e+=1;
			}else if (k[b]==k[e]){
				b=e;
				e+=1;
			}else if (k[e]!=k[b] && k[e]!=k[s]){
				tmp=e-s;
				s=b=m;
				m=e;
			}
		}else if (k[e-1]-k[e]>1 || k[e]-k[e-1]>1){
			tmp=e-s;
			s=b=m=e;
		}

		if (cnt<tmp){
			cnt=tmp;
			tmp=0;
		}
	}
	printf("\n length of longest segment is %d\n",cnt);
}
