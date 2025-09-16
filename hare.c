#include<stdio.h>

int main(){

int a[10] = {1,6,2,7,3,9,5};

int m=0;
int s;
int k = 5;
int n = 6;
s = m;
int t =s ;
while(m<k){
	if(s==n){
		int temp = t;
		m = t;
		t = temp;

		m = m + 1;
	}
	else if(a[s] > a[t]){
		t =s ;
	}

	s = s + 1;
}
printf("%d\n",a[t]);
m = 0;
while (m<n){printf("\n%d,",a[m]);m+=1;}

}
