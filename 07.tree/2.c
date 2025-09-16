#include<stdio.h>
#include<stdlib.h>
#include<time.h>
typedef unsigned int u32;
#define LEN 100
#define RANGE LEN

typedef struct Node{
	u32 val;
	struct Node * lft;
	struct Node * rgt;
} Node;

Node * mknode(u32 val){
	Node * root = (Node *)malloc(sizeof(Node));
	root->val = val;
	root->lft = NULL;
	root->rgt = NULL;
	return root;
}
void insert(Node * root ,u32 elt){
	if(root->val<elt){
		if(root->rgt == NULL){
			root->rgt = mknode(elt);
		}else if(root->rgt!=NULL){
			insert(root->rgt,elt);
		}
	}else if(root->val>elt){
		if(root->lft == NULL){
			root->lft = mknode(elt);
		}else if(root->lft!=NULL){
			insert(root->lft,elt);
		}
	}
}
u32 hgt(Node * root){
	if(root!=NULL){
		return hgt(root->lft)>hgt(root->rgt) ? hgt(root->lft)+1 :hgt(root->rgt)+1;
	}
}
void lca(){
}
void inorder(Node * root){
	if(root != NULL){
		inorder(root->lft);
		printf("%u ",root->val);
		inorder(root->rgt);
	}
}
void rm(){
}
void search(){
}
void prnt(Node * root){
	if(root == NULL){
		printf(". ");
	}else if(root != NULL){
		printf("%u ",root->val);
		prnt(root->lft);
		prnt(root->rgt);
	}
}
void init(Node * root, u32 n){
	srand(time(NULL));
	u32 i = 0;
	while(i<n){
		insert(root,rand()%RANGE);
		i += 1;
	}

}
void uppend(Node * root, u32 elt){
	if(root->rgt == NULL){
		root->rgt = mknode(elt);
	}else if(root->rgt != NULL){
		uppend(root->rgt,elt);
	}
}
void prepend(Node * root, u32 elt){
	if(root->lft == NULL){
		root->lft = mknode(elt);
	}else if(root->lft != NULL){
		prepend(root->lft,elt);
	}
}
void rmfirst(){
}
void rmlast(){
}
u32 main(){
	Node * root = mknode(62);
	init(root,LEN);
//	uppend(root,200);
//	prepend(root,0);

	prnt(root);
	printf("\n");

//	hgt(root);
//	printf("\n");
//	printf("hgt:%u \n",hgt(root));

	lca();

	inorder(root);
	printf("\n");

	rm();
	rmfirst();
	rmlast();
	search();

	return 0;
}
