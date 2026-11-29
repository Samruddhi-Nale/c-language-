#include<stdio.h>
int main() {
    int n;
    printf("Enter no of rows:");
    scanf("%d",&n);
    //method 1
    for(int i=1; i<=n; i=i+1){
        int a=1;
        for(int j=1; j<=i; j++){
            printf("%d ",a);
            a=a+2;
        }
        printf("\n");
    }

    /* method 2(by using AP formula).In this method we can't assign that j=i. 
    In this method we can print only square or rectangle don't print triangle*/
    /*for(int i=1; i<=n; i++){
        for(int j=1; j<=2*n-1; j=j+2){
            printf("%d  ",j);
        }
        printf("\n");
    }*/
    return 0;
}