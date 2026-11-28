#include<stdio.h>
#pragma pack(1)
struct Demo{
int i;
char ch;
float f;
};

int main(){
    struct Demo dobj;
    dobj.i=11;
    dobj.ch='A';
    dobj.f=10.0f;
    printf("%d",dobj.i);//11
    printf("%c",dobj.ch);//a
    printf("%f",dobj.f);//10.0
    return 0;
}