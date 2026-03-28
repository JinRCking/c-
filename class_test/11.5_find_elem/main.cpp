#include <stdio.h>
#include <stdlib.h>

typedef struct LNode{
    int data;
    struct LNode *next;
}LNode,*LinkList;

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

void print_list(LinkList L){
    L=L->next;
    while(L!=NULL){
        printf("%3d",L->data);
        L=L->next;
    }
    printf("\n");
}

//位置查找
LinkList GetElem(LinkList L,int pos){
    int i=0;
    while(L&& i<pos){
        L=L->next;
        i++;
    }
    return L;
}
//按值查找
LinkList LocateElem(LinkList L,int val){
    while(L){
        if(L->data==val){
            return L;
        }
        L=L->next;
    }
    return NULL;


}

int main(){
    LNode* L;
    L=(LinkList)malloc(sizeof(LNode));
    L->next=NULL;
    tail_list(L);
    print_list(L);

    LinkList search;
    search=GetElem(L,2);
    if(search!=NULL){
        printf("%d",search->data);
    }else{
        printf("don't find this location");
    }
    printf("\n");

    search=LocateElem(L,6);
    if(search!=NULL){
        printf("%d is found",search->data);
    }else{
        printf("don't find this value");
    }

    return 0;
}