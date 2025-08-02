#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(int argc , char** argv)

{	int i=1;
        while(argv[i]!=NULL)
        {
                if (i>1)
                        write(1," ",1);
                if(write(1,argv[i],strlen(argv[i]))<=0)
                {
                        printf("error");
                        exit(0);
                }
                i++;
        }write(1,"\n",1);
        return 0;
}
