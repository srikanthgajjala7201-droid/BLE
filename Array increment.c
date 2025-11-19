# include<stdio.h>
# define size 10
void  main()
{
    int a[size] ={1,2,3,4,5};
    int *ptr = a;
    printf("1 = %d\n",ptr);
    printf("2 = %d\n",ptr);
    printf("3 = %d\n",ptr);
}