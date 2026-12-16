#include<stdio.h>
int main () {
    /*without using third variable*/
    int a, b;
    printf("Enter 1st number:");
    scanf("%d",&a);
    printf("Enter 2nd number:");
    a = a + b;
    b = a - b;
    a = a - b;
    printf("The value of a is %d\n",a);
    printf("The value of b is %d",b);
    return 0;
} 