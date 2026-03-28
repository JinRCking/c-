#include "function.h"

//前序遍历，也叫深度优先遍历
void PreOrder(Tree tree)
{
    if(NULL!=tree)
    {
        printf("%c",tree->data);
        PreOrder(tree->lchild);
        PreOrder(tree->rchild);
    }
}
//中序遍历
void InOrder(Tree tree)
{
    if(NULL!=tree)
    {
        InOrder(tree->lchild);
        printf("%c",tree->data);
        InOrder(tree->rchild);
    }
}
//后序遍历
void PostOrder(Tree tree)
{
    if(NULL!=tree)
    {
        PostOrder(tree->lchild);
        PostOrder(tree->rchild);
        printf("%c",tree->data);
    }
}


int main()
{
    Tree pnew;      //指向新申请的树
    Tree tree=NULL; //tree指向树根

    char c;
    //phead,ptail始终指向队列头,尾；pcur始终指向队列里的父亲元素
    ptag phead=NULL,ptail=NULL,listpnew=NULL,pcur=NULL;
    while(scanf("%c",&c))
    {
        if(c=='\n')
        {
            break;
        }
        pnew=(Tree)calloc(1,sizeof(TreeNod));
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
            ptail->pnext=listpnew;//先让元素进入队列
            ptail=listpnew;
            if(pcur->data->lchild==NULL)
            {
                pcur->data->lchild=pnew;
            }else if(pcur->data->rchild==NULL){
                pcur->data->rchild=pnew;
                pcur=pcur->pnext;
            }
        }
    }

    PreOrder(tree);
    printf("\n");
    InOrder(tree);
    printf("\n");
    PostOrder(tree);

    return 0;
}
