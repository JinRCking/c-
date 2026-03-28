#include "function.h"

int main()
{
    ptree root=NULL;
    ptree pnew;

    ptag phead=NULL,ptail=NULL;
    ptag pparent=NULL;
    ptag listpnew=NULL;

    ElemType elem;
    while(scanf("%c",&elem))
    {
        if(elem=='\n')
        {
            break;
        }

        pnew=(ptree)calloc(1,sizeof(tree));
        pnew->data=elem;
        listpnew=(ptag)calloc(1,sizeof(tag));
        listpnew->data=pnew;

        if(root==NULL)
        {
            root=pnew;
            phead=listpnew;
            ptail=listpnew;
            pparent=listpnew;
        }
        else
        {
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
    }
    return 0;
}