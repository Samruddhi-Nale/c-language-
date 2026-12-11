#include <stdio.h>
int main() {
    int n,i,j;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        int a=n-i+1;
        int b=2*i-3;
        for (j = 1; j <= a; j++) {
            printf("%d ", j);
        }
        if (i != 1) {
            for (j = 1; j <= b; j++) {
                printf("  ");
            }
        }
        for (j = a; j >= 1; j--) {
            if (i == 1 && j == a)
                continue;  
                printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}