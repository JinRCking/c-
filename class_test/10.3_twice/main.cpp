#include <cstdio>
#define maxsize 50
typedef struct{
    int data[maxsize];
    int length;
}SqList;

bool ListInsert(SqList &L,int i,int element){
    if(i<1 || i>=L.length+1){
        return false;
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

void printlist(SqList L){
    for(int n=0;n<=L.length-1;n++){
        printf("%3d",L.data[n]);
    }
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
        printf("sucessful\n");
        printlist(L);
    }else{
        printf("failed");
    }
    return 0;
}
