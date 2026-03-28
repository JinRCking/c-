#include <stdio.h>
#include <stdlib.h>
#include <time.h>
typedef int ElemType;
typedef struct
{
    ElemType *p;
    int length;
}list;

void inist(list &S,int len)
{
    S.length=len;
    S.p=(ElemType*)malloc(sizeof(ElemType)*S.length);
    int i;
    srand(time(NULL));
    for(i=0;i<S.length;i++)
    {
       S.p[i]=rand()%100;
    }
}

void Binary_Search(list S,ElemType elem)
{
    int low=0;
    int high=S.length-1;

    int i;
    for(i=0;i<S.length;i++)
    {
        int mid=(low+high)/2;
        if(elem<S.p[mid])
        {
            high=mid-1;
        }else if(elem>S.p[mid])
        {
            low=mid+1;
        }else if(elem==S.p[mid])
        {
            printf("find pos is %d",mid+1);return;
        }
    }printf("not find elem");return;
}

void print_list(list S)
{
    for(int i=0;i<S.length;i++)
    {
        printf("%3d",S.p[i]);
    }printf("\n");
}

int compare(const void* left,const void* right)
{
    return *(int*)left-*(int*)right;
}

int main()
{
    list S;
    inist(S,10);
    print_list(S);

    qsort(S.p,S.length,sizeof(ElemType),compare);
    print_list(S);

    int elem;
    scanf("%d",&elem);
    Binary_Search(S,elem);

}