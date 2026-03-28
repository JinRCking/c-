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

void swap(int &a,int &b)
{
    int temp=a;
    a=b;
    b=temp;
}

void SelectSort(int *arr,int len)
{
    int i,j,min;
    for(i=0;i<len-1;i++)
    {
        min=i;
        for(j=i+1;j<len;j++)
        {
            if(arr[j]<arr[min])
            {
                min=j;
            }
        }
        swap(arr[i],arr[min]);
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

    SelectSort(S.p,10);
    print_arr(S.p,10);

    return 0;
}