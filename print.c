#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>


#define size 1024

int main()
{
	char buf[size];
	if (getcwd(buf,size)==NULL)
	{
		printf("error");
		exit(-1);	
	}
	//int fd=open(arfv[1],O_WRONLY|O_CREAT,S_IRWXU);
	//int numread;
	int count=strlen(buf);
	if(write(1,buf,count)<0)
	{
		printf("write failes");
		exit(-3);
	}
	write(1, "\n", 1);
        return 0;

}


