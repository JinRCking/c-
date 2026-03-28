#include <stdio.h>
#include <stdlib.h>

typedef int ElemType;
typedef struct tree{
    ElemType data;
    struct tree *left,*right;
}tree,*ptree;

void insert_bst(ptree &root,ElemType &elem)//elem指str[i]
{
    ptree pnew=(ptree)calloc(1,sizeof(tree));
    pnew->data=elem;
    if(root==NULL){root=pnew;}
    else if(root)
    {
        ptree p,pparent;
        p=root;
        while(p)
        {
            pparent=p;
            if(elem<p->data){p=p->left;}
            else if(elem>p->data){p=p->right;}
            else if(elem==p->data)
            {printf("can't put common elem");return;}
        }
        if(elem<pparent->data)
        {
            pparent->left=pnew;
        }else{
            pparent->right=pnew;
        }
    }
}

void creat_bst(ptree &root,ElemType* str,int len)
//----------------------------这里这个*号容易忘记------------------------
{
    int i;
    for(i=0;i<len;i++)
    {
        insert_bst(root,str[i]);
    }
}

void in_print(ptree root)
{
    if(root!=NULL)
    {
        in_print(root->left);
        printf("%3d",root->data);
        in_print(root->right);
    }
}



int main()
{
    ptree root=NULL;
    ElemType str[7]={1,2,3,4,5,6,7};

    creat_bst(root,str,7);

    in_print(root);

    return 0;

}