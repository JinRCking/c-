#include <stdio.h>
#include <stdlib.h>
#include <time.h>
typedef int ElemType;

typedef struct{
    ElemType *p;    //注意p指针指向的是 申请的堆空间
    int length;
}list;

void S_init(list &S,int len)
{
    S.length=len+1;
    S.p=(ElemType*)malloc(sizeof(ElemType)*S.length);
    srand(time(NULL));
    for(int i=1;i<S.length;i++)
    {
        S.p[i]=rand()%100;
    }
}

void S_print(list S)
{
    for(int i=1;i<S.length;i++)
    {
        printf("%3d",S.p[i]);
    }
}

int S_search(list S,int elem)
{
    S.p[0]=elem;
    int i;
    for(i=S.length-1;S.p[i]!=elem;i--)
    {}
    return i;
}


int main() {
list S;
S_init(S,10);
S_print(S);
printf("\n");

int elem;
scanf("%d",&elem);
S_search(S,elem);
int result;
result=S_search(S,elem);
if(result==0)
{
    printf("not find");
}else
{
    printf("find location is %d\n",result);
}
    return 0;
}
