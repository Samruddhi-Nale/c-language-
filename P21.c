#include<stdio.h>
int main() {
    int n;
    printf("Enter no of rows:");
    scanf("%d",&n);
    int nst = 1;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i; j++){
            printf("  ");
        }
        for(int j=1; j<=nst; j++){
            printf("%d ",j);
        }
        nst = nst + 2;
        printf("\n");
    }
    return 0;
}