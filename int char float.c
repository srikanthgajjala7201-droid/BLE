# include <stdio.h>
int main()
{
    int i_arr [5] [2];
    char c_arr [6] [4];
    float f_arr [7] [5];

    printf("enter the int 2d array \n");
    printf("enter the first number:%d\n",&i_arr);
    printf("enter the last number:%d\n",&i_arr+1);

    printf("enter the char 2d array\n");
    printf("enter the first number:%d\n",&c_arr);
    printf("enter the last number:%d\n",&c_arr+1);

    printf("enter the float 2d array\n");
    printf("enter the first number:%d\n",&f_arr);
    printf("enter the last number:%d\n",&f_arr+1);

    return 0;
}