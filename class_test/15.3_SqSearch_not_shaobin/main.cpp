#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct{
    int *p;
    int length;
}list;

void list_init(list &S,int len)
{
    S.length=len;
    S.p=(int *)malloc(sizeof(int)*S.length);
    srand(time(NULL));
    int i;
    for(i=0;i<S.length;i++)
    {
        S.p[i]=rand()%100;
    }
}

void print_list(list S)
{
    int i=0;
    while(i<S.length)
    {
        printf("%3d",S.p[i]);
        i++;
    }
    printf("\n");
}

void Sq_search(list S,int elem)
{
    int i;
    for(i=0;i<S.length;i++)
    {
        if(S.p[i]==elem){printf("find is on %d",i+1);break;}
    }
    if(i==S.length)
    {
        printf("not find this elem");
    }

}

int main()
{
    list S;
    list_init(S,10);
    print_list(S);

    printf("please input you want find\n");
    int elem;
    scanf("%d",&elem);
    Sq_search(S,elem);

    free(S.p);
    return 0;
}