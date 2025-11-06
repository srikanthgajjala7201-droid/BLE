# include <stdio.h>

void int myfun();
static getfun();


void main()
{
    myfun();
    myfun();
    myfun();

    printf("Global static variable: %d\n",getfun);

    return 0;

}


    