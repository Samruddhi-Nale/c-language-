#include<stdio.h>
int power(int a, int b){
    if(b == 0)      return 1;
    return a * power(a,b-1);
}
int main() {
    int a,b;
    printf("Enter base:",a);
    scanf("%d",&a);
    printf("enter power:",b);
    scanf("%d",&b);
    int p = power(a,b);
    printf("%d raised by %d is %d.",a,b,p);
    return 0;
}