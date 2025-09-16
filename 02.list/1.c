#include<stdio.h>
#include<stdlib.h>

struct node{
	int val;
	struct node* nxt
};

struct list{
	struct node* head;
};
