#include<stdio.h>
int main () {
    int n;
    printf("Enter no of rows:");
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        int nsp=n-i;
        for(int j=1; j<=nsp; j++){
            printf("  ");
        }
        for(int k=1; k<=n; k++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}