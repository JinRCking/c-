#include <stdio.h>
#define MaxSize 50

typedef struct{
    int data [MaxSize];
    int length;
}SqList;

bool ListInsert(SqList &L,int i,int element){
    if(i<1 || i>L.length){
        return false;
    }
    if(L.length==MaxSize){
        return false;
    }else{
        for(int j=L.length;j-1>=i-1;j--){
            L.data[j]=L.data[j-1];
        }
        L.data[i-1]=element;
        L.length++;
        return true;
    }
}

void printlist(SqList L){
    printf("--------printlist-----------\n");
    int i;
    for(i=0;i<=L.length-1;i++){
        printf("%3d",L.data[i]);
    }

}


int main(){
    SqList L;
    L.data[0]=1;
    L.data[1]=2;
    L.data[2]=3;
    L.length=3;

    bool ret;
    ret=ListInsert(L,2,60);
    if(ret){
        printf("scucessful\n");
        printlist(L);
    }else{
        printf("falied\n");
    }

}