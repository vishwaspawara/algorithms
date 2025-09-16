#include<stdio.h>
#include<stdlib.h>
typedef unsigned int u32;
#define LEN 10
#define NODE 7
#define SEEN 1<<22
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

u32 lucky(Node * head, u32 k){
	u32 i = 1;
	Node * seeked = head;
	Node * cur = head->nxt;
	while(cur != seeked){
		while(i<k && cur != seeked){
			if(cur->val<(SEEN)){
				i += 1;
				seeked = cur;
			}
			printf("%d\n",cur->val);
			cur = cur->nxt;
		}
		seeked->val = seeked->val+(SEEN);
		i = 0;
		printf("seeked %d(%d)\n",seeked->val-(SEEN),seeked->val);
	}
	return seeked->val-(SEEN);
}

void prnt(Node * head){
	Node * cur = head;
	while(cur->nxt != head){
		printf("%u ",cur->val);
		cur = cur->nxt;
	}
	printf("%u\n",cur->val);
}

int main(){
	Node * head = mknode(NODE);
	u32 i = 0;
	while(i<LEN){
		insrt(head,i+10);
		i += 1;
	}
	//	prnt(head);
	printf("lukcy element is %d\n",lucky(head,4));
}

