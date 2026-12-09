#include<stdio.h>
int main () {
    int n;
    printf("Enter no of rows:");
    scanf("%d",&n);
    int nst = n;
    int nsp = 0;
    for(int i=1; i<=2*n-1; i++){        //to print first line
        printf("*");
    }
    printf("\n");
    for(int i=1; i<=n; i++){
        for(int k=1; k<=n-i; k++){      // for left star
            printf("*");
        }
        for(int j=1; j<=2*i-1; j++){      //for space
            printf(" ");
        }
        if (i != 0){
            for(int j=0; j<n-i; j++){       // for right star
                printf("*");
            }
        }
        printf("\n");
    }
    return 0;
}