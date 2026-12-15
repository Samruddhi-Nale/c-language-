#include<stdio.h>
void swap(int* x, int* y){
    int temp;
    temp = *x;      // temp = 2
    *x = *y;        //*x = 2 --> a = 9
    *y = temp;      //*y = 2 --> b = 2
    return;
}
int main(){
    int a,b;
    printf("Enter a:");
    scanf("%d",&a);
    printf("Enter b:");
    scanf("%d",&b);
    swap(&a,&b);
    printf("The value of a is %d\n",a);
    printf("The value of b is %d",b);
    return 0;
}