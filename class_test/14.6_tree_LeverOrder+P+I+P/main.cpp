#include "function.h"

//前序遍历，也叫深度优先遍历
void PreOrder(ptree root)
{
    if(NULL!=root)
    {
        printf("%c",root->data);
        PreOrder(root->lchild);
        PreOrder(root->rchild);
    }
}
//中序遍历
void InOrder(ptree root)
{
    if(NULL!=root)
    {
        InOrder(root->lchild);
        printf("%c",root->data);
        InOrder(root->rchild);
    }
}
//后序遍历
void PostOrder(ptree root)
{
    if(NULL!=root)
    {
        PostOrder(root->lchild);
        PostOrder(root->rchild);
        printf("%c",root->data);
    }
}
//层次遍历
void LevelOrder(ptree root)
{
    queue Q;//辅助队列(数组循环队列)
    Q.front=Q.rear=0;  //初始化
    ptree p;
    if(NULL==root)return;
    en_queue(Q,root);//树根入队
    while(Q.rear!=Q.front)//如果队列不为空
    {
        de_queue(Q,p);
        putchar(p->data);
        if(p->lchild!=NULL)
        {
            en_queue(Q,p->lchild);
        }
        if(p->rchild!=NULL)
        {
            en_queue(Q,p->rchild);
        }
    }

}

int main()
{
    ptree pnew;      //指向新申请的树
    ptree tree=NULL; //tree指向树根

    char c;
    //phead,ptail始终指向队列头,尾；pcur始终指向队列里的父亲元素
    ptag phead=NULL,ptail=NULL,listpnew=NULL,pcur=NULL;
    while(scanf("%c",&c))
    {
        if(c=='\n')
        {
            break;
        }
        pnew=(ptree)calloc(1,sizeof(tree));
        pnew->data=c;
        listpnew=(ptag)calloc(1,sizeof(tag));//给队列申请空间
        listpnew->data=pnew;
        if(tree==NULL)
        {
            tree=pnew;
            phead=listpnew;
            ptail=listpnew;//第一个节点即使队列头，也是队列尾
            pcur=listpnew;
        }else{
            ptail->next=listpnew;//先让元素进入队列
            ptail=listpnew;
            if(pcur->data->lchild==NULL)
            {
                pcur->data->lchild=pnew;
            }else if(pcur->data->rchild==NULL){
                pcur->data->rchild=pnew;
                pcur=pcur->next;
            }
        }
    }

    PreOrder(tree);
    printf("\n");
    InOrder(tree);
    printf("\n");
    PostOrder(tree);
    printf("\n");

    LevelOrder(tree);

    return 0;
}
