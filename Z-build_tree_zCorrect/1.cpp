#include <stdio.h>
#include <stdlib.h>

typedef struct tree{
    char data;
    struct tree *lchild;
    struct tree *rchild;
}tree,*ptree;

typedef struct tag{
    ptree data;
    struct tag *next;
}tag,*ptag;


int main()
{
    ptree root=NULL;
    ptree pnew;
    ptag phead=NULL,ptail=NULL,listpnew=NULL,pparent=NULL;

    char elem;
    while(scanf("%c",elem))
    {
        if(elem=='\n'){
            break;
        }

        pnew=(ptree)calloc(1,sizeof(tree));
        pnew->data=elem;
        listpnew=(ptag)calloc(1,sizeof(tag));
        listpnew->data=pnew;
        if(NULL==root)
        {
            root=pnew;
            phead=listpnew;
            ptail=listpnew;
            pparent=listpnew;
        }
        else{
            ptail->next=listpnew;
            ptail=listpnew;
            if(pparent->data->lchild==NULL)//树根位置并不会改变，
                // 所以这里可用pparent->data来表示可动的树根root
                //即把root->child改为pparent->data->lchild
            {
                pparent->data->lchild=pnew;
            }else if(pparent->data->rchild==NULL)
            {
                pparent->data->rchild=pnew;
                pparent=pparent->next;
            }
    }


    return 0;
}