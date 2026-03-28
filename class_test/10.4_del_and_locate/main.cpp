#include <cstdio>
#define maxsize 50
typedef struct{
    int data[maxsize];
    int length;
}SqList;

bool ListInsert(SqList &L,int i,int element){
    if(i<1 || i>=L.length+1){
        return false;//一旦走到return函数立马结束
    }
    if(L.length==maxsize){
        return false;
    }else{
        int j;
        for(j=L.length;j-1>=i-1;j--){
            L.data[j]=L.data[j-1];

        }
        L.data[i-1]=element;
        L.length++;
        return true;
    }
}

bool Del(SqList &L,int i,int &del){
    if(i<1 || i>L.length){
        return false;
    }else{
        del=L.data[i-1];
        int j;
        for(j=i;j<L.length;j++)
        {
            L.data[j-1]=L.data[j];
        }
        L.length--;
        return true;
    }
}

void printlist(SqList L){
    for(int n=0;n<=L.length-1;n++){
        printf("%3d",L.data[n]);
    }
    printf("\n");
}

int locate(SqList L,int element){
    int i;
    for(i=0;i<L.length;i++){
        if(element==L.data[i]){
            return i+1;
        }
    }return false;
}


int main() {
    SqList L;
    L.data[0]=1;
    L.data[1]=2;
    L.data[2]=3;
    L.length=3;
    bool ret;

    ret=(ListInsert(L,2,60));
    if(ret){
        printf("ins is successful\n");
        printlist(L);
    }else{
        printf("failed");
    }


    int del;
    ret=Del(L,2,del);
    if(ret){
        printf("del is successful\n");
        printlist(L);
    }

    int pos;
    pos=locate(L,3);
    if(pos){
        printf("find location is %d",pos);
    }else{
        printf("don not find location");
    }


    return 0;
}
