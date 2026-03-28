#include <stdio.h>
#include <stdlib.h>

typedef struct LNode{
    int data;
    struct LNode *next;
}LNode,*LinkList;

void head_list(LinkList &L){
    int x;
    scanf("%d",&x);
    LinkList s;
    while(x!=9999){
        s=(LinkList)malloc(sizeof(LNode));
        s->data=x;
        s->next=L->next;
        L->next=s;
        scanf("%d",&x);
    }
}

void tail_list(LinkList &M){
    LinkList p,r=M;
    int x;
    scanf("%d",&x);
    while(x!=9999){
        p=(LinkList)malloc(sizeof(LNode));
        p->data=x;
        p->next=r->next;
        r->next=p;
        r=p;
        scanf("%d",&x);
    }
}

//这里的print_list和之前的有点不一样
void print_list(LinkList L){
    L=L->next;
    while(L!=NULL){
        printf("%d",L->data);
        L=L->next;
        if(L!=NULL){
            printf(" ");
        }
    }
    printf("\n");
}

int main(){
    LinkList L;
    L=(LinkList)malloc(sizeof(LNode));
    L->next=NULL;
    head_list(L);
    print_list(L);

    LinkList M;
    M=(LinkList)malloc(sizeof(LNode));
    M->next=NULL;
    tail_list(M);
    print_list(M);

    return 0;
}
