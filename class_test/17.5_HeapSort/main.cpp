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

void print_arr(int *arr,int len)
{
    for(int i=0;i<len;i++)
    {
        printf("%3d",arr[i]);
    }printf("\n");
}






void AjustDown(int* arr,int d,int len)//d代表你要调哪个位置为大根堆,
                                      //len代表调这棵树会影响到的最后一个节点在数组中的位置
{//此函数作用为:调整某棵小树为大根堆&&不影响其他大根堆(即继续调整换下去的元素的树)
    int dad=d;
    int son=2*dad+1;

    while(son<len)//先想想最后一棵树,然后再想想中间一棵树
    {
        if(son+1<len && arr[son]<arr[son+1]) //先看左右孩子哪个大
        {
            son=son+1;
        }

        if(arr[son]>arr[dad])//然后给大的孩子跟dad比较,要是＞dad则换元素
        {
            swap(arr[dad],arr[son]);//注意!!!换的是元素
                                          //即只是son中的元素变了,son位置未变

            dad=son;//换完后把son作为dad,继续循环son为父的这棵树
            son=2*dad+1;
        }else{
            break;
        }
    }

}

void HeapSort(int* arr,int len)
{
    int d;
    for(d=len/2-1;d>=0;d--)//每个小树都调整
    {//从最后一棵树开始,到第一颗树(数组的第0号元素)
        AjustDown(arr,d,len);//某小树调整为大根堆且维持之前已经调好的各个大根堆
    }
    swap(arr[0],arr[len-1]);
    //第一个树在数组中是0号,最后一个元素是len-1
    //把最顶上的(整个堆最大的一个数)换下来
    for(int new_len=len-1;new_len>1;new_len--)
    {
        AjustDown(arr,0,new_len);
        //-------------0的原因是此时只有第一棵树不满足大根堆--------------
        swap(arr[0],arr[new_len-1]);
        //-------------再次交换把最顶上的(整个堆最大的一个数)换下来
    }

}

int main()
{
    list S;
    init_list(S,10);
    print_arr(S.p,10);

    HeapSort(S.p,10);
    print_arr(S.p,10);

    free(S.p);
    return 0;
}