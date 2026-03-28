#include <stdio.h>
#include <stdlib.h>
#include <time.h>
typedef int ElemType;
typedef struct{
    ElemType *p;
    int length;
}list;

void init_list(list &S,int len)
{
    S.length=len;
    S.p=(ElemType *)malloc(sizeof(ElemType)*S.length);
    srand(time(NULL));
    int i;
    for(i=0;i<S.length;i++)
    {
        S.p[i]=rand()%100;
    }
}

void print_list(list S)
{
    for(int i=0;i<S.length;i++)
    {
        printf("%3d",S.p[i]);
    }
    printf("\n");
}

int compare(const void *left,const void *right)
{
    return *(int*)left-*(int*)right;
}

int BinarySearch(list S,int elem)
{
    int mid,high,low;
    low=0;
    high=S.length-1;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(elem>S.p[mid])
        {
            low=mid+1;
        }else if(elem<S.p[mid]){
            high=mid-1;
        }else{
            return mid;
        }
    }
    return -1;
}

int main()
{
    list S;
    init_list(S,10);
    print_list(S);

    qsort(S.p,S.length,sizeof(ElemType),compare);
    print_list(S);

    int elem;
    scanf("%d",&elem);
    int result=BinarySearch(S,elem);
    if(result!=-1)
    {
        printf("find pos under is %d\n",result);
    }else{
        printf("not find");
    }
}