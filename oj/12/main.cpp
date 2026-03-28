#include <stdio.h>
#include <stdlib.h>
typedef struct LNode{
    int data;
    struct LNode *next;
}LNode,*LinkList;

void print_list(LinkList L){
    L=L->next;
    while(L!=NULL){
        printf("%3d",L->data);
        L=L->next;
    }
    printf("\n");
}

void tail_list(LinkList &L){
    int x;
    scanf("%d",&x);
    LinkList p,r=L;
    while(x!=9999){
        p=(LinkList)malloc(sizeof(LNode));
        p->data=x;
        p->next=r->next;
        r->next=p;
        r=p;
        scanf("%d",&x);
    }
    r->next=NULL;
}

LinkList GetElem(LinkList L,int pos){
    int i=0;
    while(L&&i<pos){
        L=L->next;
        i++;
    }
    return L;
}

void insert_list(LinkList &L,int pos,int elem){
    LinkList s;
    s=(LinkList)malloc(sizeof(LNode));
    s->data=elem;
    LinkList r=GetElem(L,pos-1);
    s->next=r->next;
    r->next=s;
}

void del_list(LinkList &L,int pos){
    LinkList r= GetElem(L,pos-1);
    LinkList s=r->next;
    r->next=r->next->next;
    free(s);

}

int main() {
    LinkList L;
    L=(LinkList)malloc(sizeof(LNode));
    L->next=NULL;
    tail_list(L);

    LinkList search=GetElem(L,2);
    if(NULL==L){printf("don't find this pos");}
    else{printf("%d\n",search->data);}

    insert_list(L,2,99);
    print_list(L);

    del_list(L,4);
    print_list(L);

    return 0;
}
