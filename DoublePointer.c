#include<stdio.h>
int main() {
    int a = 25;
    int* x = &a;    //int* -> stores address of integer
    int** y = &x;   //int** -> stores address of int*
    printf("%d\n",*x);
    printf("%p\n",*x);
    printf("%d\n",**y);
    printf("%p\n",**y);
    return 0;
}