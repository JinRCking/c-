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
    srand(time(NULL));
    for(int i=0;i<len;i++)
    {
        S.p[i]=rand()%100;
    }
}

int partition(int* arr,int low,int high)
{
    int pivot=arr[low];
    while(low<high)
    {
        while(low<high && arr[high]>=pivot)//后半部分往前找比pivot小的值
            high--;//若后面的值大于pivot,则继续向前找到小于pivot的值
        arr[low]=arr[high];//把找到的小于pivot的值放到low上(low的值先前已pivot存下)

        while(low<high && arr[low]<=pivot)//开始前半部分找
            low++;
        arr[high]=arr[low];
    }
    arr[low]=pivot;

    return low;
}


void QuickSort(int* arr,int low,int high)
{//注意递归函数这里写if不写while//
    if(low<high)
    {
        int pivot_pos=partition(arr,low,high);
        QuickSort(arr,low,pivot_pos-1);
        QuickSort(arr,pivot_pos+1,high);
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

    QuickSort(S.p,0,9);
    print_arr(S.p,10);
}