#include <stdio.h>

int main() {
    struct student{
        int num;
        char name[20];
        char sex;
    };
    struct student s;
    scanf("%d %s %c",&s.num,s.name,&s.sex);
    printf("%d %s %c",s.num,s.name,s.sex);
    return 0;
}
