#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>//only linux based os
#include<string.h>
int main(){
    int fd = 0;
    int iRet = 0;
    char data[] = "Marvellous Infosystems";
    fd = open("Marvellous.txt",O_RDWR | O_APPEND);
    if(fd == -1){
        printf("Unable to open file");
    }
    else{
        printf("File gets opned sucessfully whith fd : %d",fd);
        iRet = write(fd,data,strlen(data));
        printf("%d bytes gett sucessfully written \n",iRet);
        close(fd);
    }
    return 0;
}