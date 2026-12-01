#include<stdio.h>
int main() {
    int r;
    char ch;
    printf("Enter a number of rows:",r);
    scanf("%d",&r);
    
    for(int i=1; i<=r; i++){
        int a = 1;
        if(i%2!=0){
            for(int j=1; j<=i; j++){
                printf("%d ",j);
            }
        }
        else {
            for(int k=1; k<=i; k++){
                int d = a + 64;
                char ch = (char)d;
                printf("%c ",ch);
                a++;
            }
        }
        printf("\n");
    }
    return 0;
}