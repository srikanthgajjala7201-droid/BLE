# include <stdio.h>

static int global_reg = 0;

void myfun ()
{
    static int local_reg = 0;

    local_reg++;

    printf("local static variable: %d\n",local_reg);

}

int getfun  ()
{
    static int global_reg = 0;

    global_reg++;

    return global_reg;
}

