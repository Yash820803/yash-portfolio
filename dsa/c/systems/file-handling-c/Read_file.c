#include <stdio.h>
#include<unistd.h>
#include<fcntl.h>
   int main(){    
    int fd = 0;
    int ret = 0;
    char arr[20] = "";
    fd = open("Marvellous.txt",O_RDONLY);
    if(fd == -1){
        printf("unable to open file");

    }
    else{
        printf("file gets open with fd :%d\n",fd);
        ret = read(fd,arr,6);
        printf("%d bytes gets written into the file\n",ret);
        printf("%s\n",arr);
    }
    close(fd);
    return 0;
}