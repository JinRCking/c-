#include <stdio.h>

typedef struct{
    int data[50];
    int top;
}stack;

//入栈
void push(stack &s,int elem)
{
    if(s.top==49){printf("already max");}
    s.top=s.top+1;
    s.data[s.top]=elem;
    //s.data[++s.top]等价于上面
    //也就是先对s.top++再执行外面
}

//弹栈
void pop(stack &s,int &top_elem)
{
    if(-1==s.top){printf("stack is empty");}
    top_elem=s.data[s.top];
    s.top=s.top-1;
    //s.data[s.top--]等价于上面
    //也就是先执行外面再对s.top进行--
}

int main()
{
    stack s;
    s.top=-1;  //初始化栈，即栈为空

    push(s,3);  //执行后top为0，栈有一个元素
    push(s,4);  //执行后top为1，栈有俩个元素
    push(s,5);  //执行后top为2，栈有三个元素
    printf("%d\n",s.data[s.top]);

    int top_elem;
    pop(s,top_elem);
    printf("pop elem is %d\n",top_elem);
    printf("now top is %d\n",s.data[s.top]);

    return 0;
}
