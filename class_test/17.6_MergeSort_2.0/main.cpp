#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void print_arr(int *A,int len)
{
    for(int i=0;i<len;i++)
    {
        printf("%3d",A[i]);
    }
}

void inist(int *A,int len)
{
    srand(time(NULL));
    for(int i=0;i<len;i++)
    {
        A[i]=rand()%100;
    }
}

void Merge(int A[],int low,int mid,int high)
{
    static int B[10];
    for(int i=0;i<=high;i++)
    {
        B[i]=A[i];
    }

    int i,j,k;
    for(i=low,j=mid+1,k=low;i<=mid&&j<=high;)
    {
        if(B[i]<B[j])
        {
            A[k++]=B[i++];
        }else{
            A[k++]=B[j++];
        }
    }
    while(i<=mid)
    {
        A[k++]=B[i++];
    }
    while(j<=high)
    {
        A[k++]=B[j++];
    }
}

void MergeSort(int *A,int low,int high)
{
    if(low<high)
    {
        int mid=(low+high)/2;
        MergeSort(A,low,mid);
        MergeSort(A,mid+1,high);
        Merge(A,low,mid,high);
    }
}

int main()
{
    int A[10];
    inist (A,10);
    print_arr(A,10);
    printf("\n");
    MergeSort(A,0,9);
    print_arr(A,10);
}