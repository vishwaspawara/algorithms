#include<stdio.h>
#include<stdlib.h>
#include<time.h>
typedef unsigned int u32;

#define LEN 5
#define NODE 7
#define SEEN 1<<22

#define ZERO 0
#define ONE 1
#define RANGE 1000

typedef struct Node{
	u32 val;
	struct Node * nxt;
} Node;

Node * mknode(u32 elt){
	Node * head = (Node *)malloc(sizeof(Node));
	head->val = elt;
	head->nxt = head;
	return head;
}

void insrt(Node * head, u32 elt){
	Node * cur = head;
	while(cur->nxt != head){
		cur = cur->nxt;
	}
	Node * new = mknode(elt);
	cur->nxt = new; 
	new->nxt = head;
}

void resetlist(Node * head){
	Node * cur = head;
	while(cur->nxt!=head){
		cur->val -= (SEEN);
		cur = cur->nxt;
	}
	cur->val -= (SEEN);
}

u32 lucky(Node * head, u32 k, u32 n){
	u32 i = ZERO;
	Node * seeked = head;
	Node * cur = head;
	while(n>ZERO){
		while(i<k){
			if(cur->val < (SEEN)){
				i += ONE;
				seeked = cur;
			}
			cur = cur->nxt;
		}
		seeked->val += (SEEN);
		n -= ONE;
		i = ZERO;
	}
	resetlist(head);
	return seeked->val;
}

void prnt(Node * head){
	Node * cur = head;
	while(cur->nxt != head){
		printf("%u ",cur->val);
		cur = cur->nxt;
	}
	printf("%u\n",cur->val);
}

u32 cntlist(Node * head){
	Node * cur = head;
	u32 cnt = ONE;
	while(cur->nxt!=head){
		cnt += ONE;
		cur = cur->nxt;
	}
	return cnt;
}

int main(){
	Node * head = mknode(NODE);
	u32 i = ZERO;
	//srand(time(NULL));
	while(i<LEN){
		insrt(head,rand()%RANGE);
		i += ONE;
	}
	prnt(head);
	u32 k = 9;
	printf("lukcy element is %d\n",lucky(head,k,cntlist(head)));
}

