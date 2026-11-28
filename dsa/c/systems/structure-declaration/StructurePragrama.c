#include<stdio.h>
#pragma pack(1)
struct Demo{
int i;
char ch;
float f;
};

int main(){
    struct Demo dobj;
    printf("%d",sizeof(dobj));//12
    return 0;
}