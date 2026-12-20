#include<stdio.h>
int powerlog(int a, int b){
    if(b==0)    return 1;    
    int c = powerlog(a,b/2);
    int recAns = c * c;
    if(b%2==0)    return recAns;    //even power
    else    return recAns * a;      // odd power
}
int main() {
    int a,b;
    printf("Enter base:",a);
    scanf("%d",&a);
    printf("Enter power:",b);
    scanf("%d",&b);
    int p = powerlog(a,b);
    printf("%d raised by %d is %d",a,b,p);
    return 0;
}