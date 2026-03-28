#include <stdio.h>
#include <stdlib.h>

typedef struct LNode{
    int data;
    struct LNode *next;
}list,*plist;

void tail_insert(plist &L)
{
    L=(plist) malloc(sizeof(list));
    L->next=NULL;
    plist r=L;
    int elem;
    scanf("%d",&elem);
    plist s;
    while(elem!=9999)
    {
        s=(plist) malloc(sizeof(list));
        s->data=elem;
        r->next=s;
        r=s;
        scanf("%d",&elem);
    }
    s->next=NULL;
}

void print_list(plist L)
{
    L=L->next;
    if(L!=NULL)
    {
        printf("%3d",L->data);
        print_list(L);
    }
}


int main()
{
    plist L;
    tail_insert(L);
    print_list(L);
}