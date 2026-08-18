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
        printf("File gets opned sucessfully whith fd : %d",fd);
        iRet = read(fd,data,13);
        printf("%d bytes gett sucessfully read \n",iRet);
        printf("Date from file is : %s\n",data);

/////////////clean Buffer /////////

        memset(data,'\0',sizeof(data));

        iRet = read(fd,data,3);
        printf("%d bytes gett sucessfully read \n",iRet);
        printf("Date from file is : %s\n",data);

        close(fd);
    }
    return 0;
}