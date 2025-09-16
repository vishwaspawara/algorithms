10,10,9,10,19,18,8,9,9,8,9,10,11,11,10,11#include<stdio.h>
#define len 16

int arr[len] = {10,10,9,10,19,18,8,9,9,8,9,10,11,11,10,11};

int main(){
	int a,b,c,temp,output;
	a = b = c = temp = output = 0;
	while(c<len){
		a = b = c;
		while(b<len){
			while (arr[a] == arr[b] || (arr[a]>arr[b] && arr[a] - arr[b] == 1)){
				b +=1;
				temp += 1;
			}
			if (temp>output){
				output = temp;
			}
			a=b;
			temp = 0;
		}
		c += 1;
	}
	printf("%d\n", output);
	return output;
}
