#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>//only linux based os
#include<string.h>
int main(){
    int fd = 0;
    int iRet = 0;
    char data[100] = {'\0'};
    char dataX[100] = {'\0'};
    fd = open("Marvellous.txt",O_RDWR);
    if(fd == -1){
        printf("Unable to open file");
    }
    else{
        printf("File gets opned sucessfully whith fd : %d",fd);
        iRet = read(fd,data,13);
        printf("%d bytes gett sucessfully read \n",iRet);
        printf("Date from file is : %s\n",data);

        iRet = read(fd,dataX,3);
        printf("%d bytes gett sucessfully read \n",iRet);
        printf("Date from file is : %s\n",dataX);

        close(fd);
    }
    return 0;
}