#include <stdio.h>
#include <stdlib.h>

typedef struct LNode{
    int data;
    struct LNode *next;
}list,*plist;

void tail_insert(plist &L)
{
    L=(plist)malloc(sizeof(list));
    L->next=NULL;//--------------------------只要链表初始化，这句不能忘------------
    int elem;
    scanf("%d",&elem);
    plist r=L;
    while(elem!=9999)
    {
        plist s;
        s=(plist)malloc(sizeof(list));
        s->data=elem;
        s->next=r->next;
        r->next=s;
        r=s;
        scanf("%d",&elem);
    }
}

void print_list(plist L)
{
    L=L->next;
    while(L!=NULL)
    {
        printf("%3d",L->data);
        L=L->next;
    }
}

int main()
{
    plist L;
    tail_insert(L);
    print_list(L);
}