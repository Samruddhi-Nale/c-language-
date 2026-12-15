#include<stdio.h>
int main() { 
    int a = 80;
    int* x;
    x = &a;
    printf("%p\n",&a);
    printf("%p\n",x);
    printf("%p\n",&x);
    printf("%d\n",*x);
    *x = 7;         //a is changed
    printf("%d\n",a);
    return 0;
}