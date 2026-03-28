#include <stdio.h>
#include <stdlib.h>
#include <time.h>
typedef struct{
    int *p;
    int length;
}list;

void init_list(list &S,int len)
{
    S.length=len;
    S.p=(int*)malloc(sizeof(int)*S.length);
    srand(time(NULL));
    for(int i=0;i<len;i++)
    {
        S.p[i]=rand()%100;
    }
}

void InsertSort(int *arr,int len)
{
    int i,j,insert_val;//i是后半部分要插入的元素下标，j是前半部分的下标
    for(i=1;i<len;i++)
    {
        insert_val=arr[i];
        for(j=i-1;j>=0;j--)
        {
            if(arr[j]>insert_val)
            {arr[j+1]=arr[j];}
            else{break;}
        }
        arr[j+1]=insert_val;
    }
}

void print_arr(int *arr,int len)
{
    for(int i=0;i<len;i++)
    {
        printf("%3d",arr[i]);
    }printf("\n");
}

int main()
{
    list S;
    init_list(S,10);
    print_arr(S.p,10);

    InsertSort(S.p,10);
    print_arr(S.p,10);

    return 0;
}