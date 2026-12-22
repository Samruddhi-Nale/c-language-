#include<stdio.h>
int stairs(int n){
    if(n==1 || n==2 || n==3)    return n;
    int tways = stairs(n-1) + stairs(n-2) + stairs(n-3);
    return tways;
}
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int ways = stairs(n);
    printf("%d ways",ways);
    return 0;
}