# include <stdio.h>

int   main()
{
    int a [5] = {4,7,3,8,9};
    int b [5] = {2,5,6,3,7};

    int *arr[2] = {a,b};

    printf("%d\n", arr[0][4]);  
    printf("%d\n", arr[1][3]);  
    return 0;
}