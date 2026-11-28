#include<stdio.h>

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