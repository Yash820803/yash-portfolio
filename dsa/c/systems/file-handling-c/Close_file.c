#include <stdio.h>
#include<unistd.h>
#include<fcntl.h>
   int main(){    
    int fd = 0;
    fd = open("Marvellous.txt",O_RDONLY);
    if(fd == -1){
        printf("unable to open file");

    }
    else{
        printf("file gets open with fd :%d\n",fd);
    }
    close(fd);
    return 0;
}