#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>//only linux based os
int main(){
    int fd = 0;
    fd = open("Marvellous.txt",O_RDWR);
    if(fd == -1){
        printf("Unable to open file");
    }
    else{
        printf("File gets opned sucessfully whith fd : %d",fd);
        write(fd,"Jay Ganesh...",13);
        close(fd);
    }
    return 0;
}