#include<stdio.h>
int main () {
    /* by using third variable*/
    int a, b;
    printf("Enter 1st number:");
    scanf("%d",&a);
    printf("Enter 2nd number:");
    scanf("%d",&b);
    int temp = a;
    a = b;
    b = temp;
    printf("The value of a is %d\n",a);
    printf("The value of b is %d",b);
    return 0;
} 