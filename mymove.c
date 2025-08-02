#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#define COUNT 100

int main(int argc, char *argv[]) {
    // Write your code here
    // Do not write a main() function. Instead, deal with mv_main() as the main function of your program.
    char buff[COUNT];
    int fd1;
        if (argc!=3)
        {
                printf("Usage: %s file-name\n",argv[0]);
                exit(-1);
        }

        int fd = open(argv[1],O_RDONLY);

        int num_read;
        if (fd<0)
        {
                printf("open 1 failed");
                exit(-1);
        }else { fd1 = open(argv[2],O_WRONLY | O_CREAT | O_TRUNC,0644);}
        while ((num_read=read(fd,buff,COUNT))>0)
        {
                 if(write(fd1,buff,num_read)<0)
                 {
                         printf("write failed");
                         exit(-2);
                 }
        }
        if ((unlink(argv[1]))<0)
        {
            printf("couldnt delete source file");
            exit(-1);
        }
	return 0;
}
