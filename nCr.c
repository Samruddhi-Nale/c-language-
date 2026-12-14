#include<stdio.h>
int factorial(int x){
    int fact=1;
    for(int i=2; i<=x; i++){
        fact = fact*i;
    }
    return fact;
}
int combination(int n,int r){
    /*int nf = factorial(n);      //n!
    int rf = factorial(r);      //r!
    int nrf = factorial(n-r);   //(n-r)!
    int nCr = nf/(rf*nrf);*/
    int nCr = factorial(n)/(factorial(r)*factorial(n-r));
    return nCr;
}
int main(){
    int n,r;
    printf("Enter n:");
    scanf("%d",&n);
    printf("Enter r:");
    scanf("%d",&r);
    int nCr = combination(n,r);
    printf("combination is %d when %d is n and %d is r.",nCr,n,r);
    return 0;
}