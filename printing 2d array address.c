# include <stdio.h>

int main()
{
    int arr [2][2]={15,20,25,30};
    int arr0[5][3]={20,15,34,44,55};
    int arr1[4][2]={23,53,76,38};

    printf("Array of address:%d\n",&arr);
    printf("Array of first address:%d\n",&arr0);
    printf("Array of second address:%d\n",&arr1);
    return 0;

}