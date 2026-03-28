#include <stdio.h>
#define MaxSize 5
//数组形式形成的队列
typedef int ElemType;
typedef struct{
    ElemType  data[MaxSize];
    int front,rear;
}queue;

bool en_queue(queue &Q,ElemType elem)
{
    if((Q.rear+1)%MaxSize==Q.front)
    {
        printf("Q already full\n");
        return false;
    }
    Q.data[Q.rear]=elem;printf("now rear is %d\n",Q.data[Q.rear]);
    Q.rear=(Q.rear+1)%MaxSize;//赋值完成后rear往前走一步
    return true;
}

void de_queue(queue &Q,ElemType &x)
{
    if(Q.rear==Q.front){printf("Q is empty\n");}
    x=Q.data[Q.front];
    Q.front=(Q.front+1)%MaxSize;
}

int main() {
    queue Q;
    Q.front=Q.rear=0;

    en_queue(Q,3);
    en_queue(Q,4);
    en_queue(Q,5);
    en_queue(Q,6);
    en_queue(Q,7);
    printf("now front is %d\n",Q.data[Q.front]);

    printf("--------------------------------------\n");
    ElemType x;
    de_queue(Q,x);
    printf("take front is %d\n"
           "now front is %d\n",x,Q.data[Q.front]);
    en_queue(Q,8);

    return 0;
}
