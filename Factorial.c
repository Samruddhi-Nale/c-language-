#include<stdio.h>
int factorial(int a){
    if(a == 1 || a == 0)      return 1;       //base case
    int resAns = a * factorial(a-1);
    return resAns;
}
int main() {
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int fact = factorial(n);
    printf("%d",fact);
    return 0;
}