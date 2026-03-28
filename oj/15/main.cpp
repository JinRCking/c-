#include <stdio.h>
#include <stdlib.h>

typedef int ElemType;
typedef struct tree{
    ElemType data;
    struct tree *left;
    struct tree *right;
}tree,*ptree;


void insert_BST(ptree &root,int &elem)
{
    ptree pnew=(ptree)calloc(1,sizeof(tree));
    pnew->data=elem;
    if(NULL==root){root=pnew;}
    else if(root!=NULL)
    {
        ptree p,pparent;
        p=root;
        while(p)
        {
            pparent = p;
            if (elem < p->data) { p = p->left; }
            else if (elem > p->data) { p = p->right; }
            else if (elem == p->data){printf("dont find ");return;}
        }
        if(elem<pparent->data){pparent->left=pnew;}
        else if(elem>pparent->data){pparent->right=pnew;}
    }
}


void creat_BST(ptree &root,int* str,int len)
{
    int i;
    for(i=0;i<len;i++)
    {
        insert_BST(root,str[i]);
    }
}

//int pos=0;
void in_print(ptree root,int *str)
{
    static int pos=0;//静态局部变量和全局变量类似
    //----------------只会初始化一次，后面递进来这句话不执行了
    if(root!=NULL)
    {
        in_print(root->left,str);
        printf("%3d",root->data);
        str[pos]=root->data;
        pos=pos+1;
        in_print(root->right,str);
    }
}

void Binary_Search(int *str,ElemType elem,int len)
{
    int low=0;
    int high=len-1;

    int i;
    for(i=0;i<len;i++)
    {
        int mid=(low+high)/2;
        if(elem<str[mid])
        {
            high=mid-1;
        }else if(elem>str[mid])
        {
            low=mid+1;
        }else if(elem==str[mid])
        {
            printf("\n");
            printf("%d",mid);return;
        }
    }printf("not find elem");return;
}


int main()
{
    ptree root=NULL;

    //建个数组str[10]
    ElemType str[10];//初始化
    int i;
    for(i=0;i<10;i++)
    {
        scanf("%d",&str[i]);
    }


    creat_BST(root,str,10);
    in_print(root,str);

    Binary_Search(str,21,10);

    return 0;
}