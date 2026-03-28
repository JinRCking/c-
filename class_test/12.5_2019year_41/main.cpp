#include <stdio.h>
#include <stdlib.h>

typedef struct LNode{
    int data;
    struct LNode *next;
}LNode,*LinkList;

//尾插法
void tail_list(LinkList L){
    int x;
    scanf("%d",&x);
    LinkList s,r=L;
    while(x!=9999){
        s=(LinkList)malloc(sizeof(LNode));
        s->data=x;
        r->next=s;
        r=s;
        scanf("%d",&x);
    }
    r->next=NULL;
}

//打印
void print_list(LinkList L){
    L=L->next;
    while(L!=NULL){
        printf("%3d",L->data);
        L=L->next;
    }
    printf("\n");
}

//寻找中间列表L2
void find_middle(LinkList L,LinkList &L2){
    LinkList pc,pp;
    pc=pp=L->next;
    while(pc){
        pc=pc->next;if(pc==NULL){break;}
        pc=pc->next;if(pc==NULL){break;}
        pp=pp->next;
    }
    L2->next=pp->next;
    pp->next=NULL;

}

//颠倒L2列表
void reverse(LinkList L2){
    LinkList q1,q2,q3;
    q1=L2->next;if(q1==NULL){return;}
    q2=L2->next->next;if(q2==NULL){return;}
    q3=L2->next->next->next;
    while(q3!=NULL){
        q2->next=q1;
        q1=q2;
        q2=q3;
        q3=q3->next;
    }
    q2->next=q1;

    L2->next->next=NULL;
    L2->next=q2;
}

//重新整合L和L2
void merge(LinkList L,LinkList L2){
    LinkList pc,p,q;
    pc=L->next;
    p=L->next->next;
    q=L2->next;
    while(p&&q){
        pc->next=q;
        q=q->next;
        pc=pc->next;

        pc->next=p;
        p=p->next;
        pc=pc->next;
    }
    if(NULL==p){pc->next=q;};
    if(NULL==q){pc->next=p;};
}

int main(){
    LinkList L;
    L=(LinkList)malloc(sizeof(LNode));
    L->next=NULL;
    tail_list(L);
    print_list(L);

    LinkList L2=NULL;
    L2=(LinkList)malloc(sizeof(LNode));
    L2->next=NULL;

    find_middle(L,L2);
    print_list(L2);

    reverse(L2);
    print_list(L2);

    merge(L,L2);
    print_list(L);

    return 0;
}