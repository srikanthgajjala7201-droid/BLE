# include <stdio.h>
void main()
{
int a= 40;
char  b;
float  c = 4.19;
unsigned long  d = 1000;

int *n;
char *e;
float *f;
unsigned long *u;

printf("Enter value a: %d\n",&a);
printf(" pointer  = %d\n",n);
printf(" n + 1 = %d\n",n+1);
printf("n - 3 = %d\n",n-3 );

printf("Enter value b: %d\n",&b);
printf("pointer = %d\n",e);
printf("e + 2 = %d\n", e + 2);
printf("e - 6 = %d\n",e - 6);

printf("Enter value c: %d\n",&c);
printf("pointer = %d\n",f);
printf("f + 5 = %d\n",f + 5);
printf("f - 3 = %d\n",f-3);

printf("Enter value d: %d\n",&d);
printf("pointer = %d\n",u);
printf("u + 6 = %d\n",u + 6);
printf("u - 9 = %d\n",u - 9);

}