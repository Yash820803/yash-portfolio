#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>//only linux based os
#include<string.h>
#define BUFFER_SIZE 100
int main(){
    int fd = 0;
    int iRet = 0;
    char data[BUFFER_SIZE] = {'\0'};
    fd = open("Marvellous.txt",O_RDWR);
    if(fd == -1){
        printf("Unable to open file");
    }
    else{
    lseek(fd,-10,2);
    iRet = read(fd,data,10);
    printf("%d bytes gets sucessfully read\n",iRet);
    printf("Data from file is %s\n",data);
    close(fd);
    }
    return 0;
}