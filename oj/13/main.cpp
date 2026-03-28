#include <stdio.h>
#define MaxSize 5
typedef int elem_type;
typedef struct{
    elem_type data [3];
    int top;
}stack;
typedef struct{
    elem_type data[MaxSize];
    int front,rear;
}queue;

bool in_stack(stack &S,elem_type x)
{
    while(x)
    {
        if(S.top==2){return false;}
        S.data[++S.top]=x;
        if(S.top==2){return false;}
        scanf("%d",&x);//不加上面那行则，这里读完后会卡住终止
    }
    return true;
}

bool out_stack(stack &S,elem_type &y)
{
    if(-1==S.top){return false;}
    y=S.data[S.top];
    printf("%2d",y);
    S.top--;
    return true;
}

bool en_queue(queue &Q,elem_type z)
{
    while(z)
    {
        if((Q.rear+1)%MaxSize==Q.front){printf("false\n");return false;}
        Q.data[Q.rear]=z;
        Q.rear++;
        if((Q.rear+1)%MaxSize==Q.front){printf("false\n");return false;}
        scanf("%d",&z);
    }
    return true;
}

bool out_queue(queue &Q,elem_type w)
{
    if(Q.rear==Q.front){return false;}
    w=Q.data[Q.front];
    printf("%2d",w);
    Q.front++;
    return true;
}

int main() {
    stack S;
    S.top=-1;

    elem_type x;
    scanf("%d",&x);
    in_stack(S,x);
    elem_type z;
    scanf("%d",&z);

    elem_type y;
    out_stack(S,y);
    out_stack(S,y);
    out_stack(S,y);

    printf("\n");

    queue Q;
    Q.front=Q.rear=0;


    en_queue(Q,z);

    elem_type w;
    out_queue(Q,w);
    out_queue(Q,w);
    out_queue(Q,w);
    out_queue(Q,w);

    return 0;
}
