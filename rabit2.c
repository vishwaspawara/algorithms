#include<stdio.h>
#include<stdlib.h>


short int a[10] = {5,9,12,56,6,1,84,7,33,22};

int main(){
	int m,s,k,temp;
	m = 0;
	s = 1;
	k = 0;
	while (m<=k){
	int temp = 0;
		while(s<10){
			if(a[m]<a[s]){
				temp = a[m];
				a[m] = a[s];
				a[s] = temp;
			}
			s += 1;
		}
		m += 1;
		s = m+1;
	}
	m=0;
	while (m<10){printf("%d,",a[m]);m+=1;}
	printf("\n%dth biggest number is %d\n", k, a[k]);
}
