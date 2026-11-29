#include<stdio.h>
int main() {
    int n;
    printf("Enter a number of rows:",n);
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            printf("* ");
        }
        printf("\n");
    }
    printf("ARNAV");
    return 0;
}