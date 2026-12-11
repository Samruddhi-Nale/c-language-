#include<stdio.h>
int fact(int a){
    int product = 1;
    for(int i=1; i<=a; i++){
        product=product*i;
        printf("The factorial of %d is %d.\n",i,product);
    }
}
int main() {
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int product = fact(n);
    //printf("The factorial of %d is %d.",n,product);
    return 0;
}