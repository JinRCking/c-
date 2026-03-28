#include <stdio.h>

#define N 7

void print_arr(int* A,int len)
{
    for(int i=0;i<len;i++)
    {
        printf("%3d",A[i]);
    }
}

int B[N];//重新申请个B装下A全元素,循环B元素重新放入原来要排的A中
void Merge(int *A,int low,int mid,int high)
{
    for(int i=low;i<=high;i++)//-------------------后面i=0改为=low----------------
    {B[i]=A[i];}


    int i,j,k=low;//-------------------后面k=0改为=low------------------
    for(i=low,j=mid+1;i<=mid&&j<=high;)
    {
        if(B[i]<=B[j])
        {
            A[k]=B[i];
            i++;
            k++;
        }else{
            A[k]=B[j];
            j++;
            k++;
        }
    }             //                              i      j
    while(i<=mid)//比如此时俩个有序数组是  B:        [5,6,7][0,1,2,3]
                // 则经过上述代码后       A: [       0,1,2,3            ]
    {
        A[k]=B[i];
        i++;
        k++;
    }
    while(j<=high)
    {
        A[k]=B[j];
        j++;
        k++;
    }
}

void MergeSort(int A[],int low,int high)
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
    int A[N]={38,49,65,97,13,27,76};
    MergeSort(A,0,6);
    print_arr(A,7);
}