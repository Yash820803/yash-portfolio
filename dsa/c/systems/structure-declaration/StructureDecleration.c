#include<stdio.h>

struct Demo{
int i;
float f;
};

int main(){
    struct Demo dobj;
    printf("%d",sizeof(dobj));//8
    return 0;
}