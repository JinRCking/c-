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

//按位置查找(返回pos位置的指针的值L)
LinkList GetElem(LinkList L,int pos){
    int i=0;
    while(L&& i<pos){
        L=L->next;
        i++;
    }
    return L;
}

//按值查找(返回输入的val值表示找到)
LinkList LocateElem(LinkList L,int val){
    while(L){
        if(L->data==val){
            return L;
        }
        L=L->next;
    }
    return NULL;


}

//第i个位置插入
bool i_insert(LinkList L,int i,int val){
    LinkList p= GetElem(L,i-1);
    if(p==NULL){
        return false;
    }
    LinkList q;
    q=(LinkList)malloc(sizeof(LNode));
    q->data=val;
    q->next=p->next;
    p->next=q;
    return true;
}

//删除i位置元素
bool del_list(LinkList L,int i){
    LinkList p,q;
    p= GetElem(L,i-1);
    if(NULL==p){
        return false;
    }
    q=p->next;
    p->next=q->next;
    free(q);
    return true;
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
        printf("%d is found\n",search->data);
    }else{
        printf("don't find this value\n");
    }

    //往第i个位置插入元素
    i_insert(L,2,99);
    print_list(L);

    //删除第i个位置元素
    del_list(L,2);
    print_list(L);

    return 0;
}