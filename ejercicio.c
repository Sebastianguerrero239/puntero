#include <stdio.h>

int main (int argc, char *argv[]) {
int num=150,a;
int *x;
x=&num;
prinf("%d %p\n",num,x);

float pi=3.1415,decimal;
float *ptrF;
ptrF=&pi;
printf("%f %p",pi,ptrF);




    return 0;
}