#include<stdio.h>
#include<stdlib.h>
#include<time.h>
typedef unsigned int u32;

typedef struct Node{
	u32 val;
	struct Node * lft;
	struct Node * rgt;
} Node;

Node * mknode(u32 elt){
	Node * root = (Node *)malloc(sizeof(Node));
	root->val = elt;
	root->lft =  NULL;
	root->rgt = NULL;
	return root;
}

void insrt(Node * root, u32 elt){
	Node ** side = root->val > elt ? &root->lft : &root->rgt;

	if(* side == NULL){
		* side = mknode(elt);
	}else if (* side != NULL){
		insrt(* side,elt);
	}
}

void prnt(Node * root){
	if(root == NULL){
		printf(". ");
	}else if (root != NULL){
		printf("%u ",root->val);
		prnt(root->lft);
		prnt(root->rgt);
	}
}
void inorder(Node * root){
	if(root != NULL){
		inorder(root->lft);
		printf("%u ",root->val);
		inorder(root->rgt);
	}
}
u32 hgt(Node * root){
	if(root!=0){
		return hgt(root->lft)>hgt(root->rgt)?hgt(root->lft)+1:hgt(root->rgt)+1;
	}
}
u32 main(){
	Node * root = mknode(61);
	insrt(root,5);
	insrt(root,7);
	insrt(root,17);
	insrt(root,171);
	prnt(root);
	printf("\n\n");
	printf("ght:%u\n\n",hgt(root));
	inorder(root);
	printf("\n\n");
}
