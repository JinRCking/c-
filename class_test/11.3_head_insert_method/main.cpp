#include <stdio.h>
#include <stdlib.h>

typedef struct LNode{
    int data;
    struct LNode *next;
}list,*plist;

void head_insert(plist &L)
{
    L=(plist)malloc(sizeof(list));
    L->next=NULL;
    int elem;
    scanf("%d",&elem);
    while(elem!=9999)
    {
        plist s;
        s=(plist)malloc(sizeof(list));
        s->data=elem;
        s->next=L->next;
        L->next=s;
        scanf("%d",&elem);
    }
}

void print_list(plist L)
{
    L=L->next;//----------------------------------//这一句不能忘记------------------------
    while(L!=NULL)
    {
        printf("%3d",L->data);
        L=L->next;
    }
}

int main()
{
    plist L;
    head_insert(L);
    print_list(L);
}