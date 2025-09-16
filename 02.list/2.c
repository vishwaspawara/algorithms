#include <stdio.h>
#include <stdlib.h>
typedef unsigned int u32;


typedef struct Node {
    u32  val;
    u32  nxt; 
} Node;

typedef struct List {
    Node* nodes;
    u32  head;
} List;

void parts(List* t, u32  k) {
    u32  i = t->head;
    u32  j = i;
    u32  seenxt = t->nodes[t->head].nxt;
    u32  itr = seenxt;

    while (itr != t->head) {
        seenxt = t->nodes[itr].nxt;

        if (t->nodes[itr].val >= k) {
            t->nodes[j].nxt = itr;
            j = itr;
        }else if(t->nodes[itr].val < k){
            t->nodes[itr].nxt = i;
            i = itr;
        }

        itr = seenxt;
    }

    t->nodes[j].nxt = i;
    t->head = i;
}

void prnt(const List* t) {
    u32 i = t->nodes[t->head].nxt;
    printf("%u ",t->nodes[t->head].val);
    while(i != t->head){
	    printf("%u ", t->nodes[i].val);
	    i = t->nodes[i].nxt;
    }
    printf("\n\n");
}

int main() {
    Node nodes[] = {
        {5, 1},
        {1, 2},
        {8, 3},
        {3, 4},
        {2, 0}
    };

    List list = {nodes, 0};
    prnt(&list);

    u32  k = 2;
    parts(&list, k);

    prnt(&list);
}

