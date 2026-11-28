#include <stdio.h>
#include<unistd.h>
#include<fcntl.h>
   int main(){    
    int fd = 0;
    int ret = 0;
    char arr[] = "Marvellous Infosystems";
    fd = open("Marvellous.txt",O_RDONLY);
    if(fd == -1){
        printf("unable to open file");

    }
    else{
        printf("file gets open with fd :%d\n",fd);
        ret = write(fd,arr,10);
        printf("%d bytes gets written into the file\n",ret);
    }
    close(fd);
    return 0;
}