//
// Created by JinRC on 2024/7/2.
//
#include "function.h"

//入队:输入的元素x赋给rear,rear++
bool en_queue(queue &Q,ElemType x)
{
    if((Q.rear+1)%MaxSize==Q.front)
    {
        printf("Q already full\n");
        return false;
    }
    Q.data[Q.rear]=x;
    Q.rear=(Q.rear+1)%MaxSize;//赋值完成后rear往前走一步
    return true;
}

//出队:front储存的元素赋值给y,front++
void de_queue(queue &Q,ElemType &y)
{
    if(Q.rear==Q.front)
    {
        printf("Q is empty\n");
        return;//不加这行则会继续执行下面的语句
               //加了表示执行if里的则立即退出整个函数
    }
    y=Q.data[Q.front];
    Q.front=(Q.front+1)%MaxSize;
}
