#include<stdio.h>
#include<stdlib.h>
typedef unsigned int u32;
#define LEN 50


typedef struct Node{
	u32 val;
	struct Node * prv;
	struct Node * nxt;
} Node;


Node * mknode(u32 elt){
	Node * head = (Node *)malloc(sizeof(Node));
	head->val = elt;
	head->prv = NULL;
	head->nxt = NULL;
	return head;
}

Node * trnf(Node * head, u32 n){
	if(head == NULL || head->nxt == NULL){
		return head;
	}
	Node * cur = head;
	u32 i = 0;
	while(i<n/2){
		cur = cur->nxt;
		i += 1;
	}
	printf("%d\n",cur->val);
	if(cur->prv != NULL){
		cur->prv->nxt = NULL;
	}
	if(cur->nxt != NULL){
		cur->nxt->prv = NULL;
	}
	cur->prv = trnf(head,i);
	cur->nxt = trnf(cur->nxt,n-i-1);
	return cur;
}

u32 cntlist(Node * head){
	Node * cur = head;
	u32 cnt = 1;
	while(cur->nxt!=NULL){
		cnt += 1;
		cur = cur->nxt;
	}
	return cnt;
}

void insrt(Node * head, u32 elt){
	Node * cur = head;
	while(cur->nxt != NULL){
		cur = cur->nxt;
	}
	Node * newnode = mknode(elt);
	cur->nxt = newnode;
	newnode->prv = cur;
}

void prnt(Node * head){
	Node * cur = head;
	while(cur->nxt != NULL){
		printf("%u ", cur->val);
		cur = cur->nxt;
	}
	printf("%u \n",cur->val);
}

void inorder(Node * head){
	if(head!=NULL){
		inorder(head->prv);
		printf("%d ",head->val);
		inorder(head->nxt);
	}
}

int main(){
	Node * head = mknode(1);
	u32 i = 0;
	while(i<LEN){
		insrt(head,10+i);
		i += 1;
	}
	prnt(head);
	//printf("%d\n",cntlist(head));
	Node * hd = trnf(head,cntlist(head));
	inorder(hd);
}
