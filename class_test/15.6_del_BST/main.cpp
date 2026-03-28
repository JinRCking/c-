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

void del_tree(ptree &root,ElemType x)
{
    if(NULL==root){return;}
    else
    {
        if(x<root->data){ del_tree(root->left,x);}
        else if(x>root->data){ del_tree(root->right,x);}
        else if(x==root->data)//相等则找到了
        {
            if(NULL==root->left)
            {
                ptree temp=root;//temp作用只是为了释放此时的root指针
                root=root->right;
                free(temp);
            }else if(NULL==root->right)
            {
                ptree temp=root;
                root=root->left;
                free(temp);
            }else{//如果都不为NULL，则拿左子树的最右边or右子树的最左边，
                  // 数值赋给root，再把原先的子树中的值释放掉
                //这里拿左子树最右边举例
                ptree temp=root->left;
                while(temp->right!=NULL)
                {
                    temp=temp->right;
                }
                root->data=temp->data;
                del_tree(root->left,temp->data);
            }


        }
    }
}

int main()
{
    ptree root=NULL;
    ElemType str[7]={54,20,66,40,28,79,58};

    creat_bst(root,str,7);

    in_print(root);
    printf("\n");

    del_tree(root,58);

    in_print(root);

    return 0;
}