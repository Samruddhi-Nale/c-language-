#include<stdio.h>
int Maze2(int n, int m){
    int rightways = 0;
    int downways = 0;
    if(n == 1 && m == 1)  return 1;
    if(n == 1){       //rightways
        rightways += Maze2(n,m-1);
    }
    if(m == 1){       //dowways
        downways += Maze2(n-1,m);
    }
    if(n>1 && m>1){
        rightways += Maze2(n,m-1);
        downways += Maze2(n-1,m);
    }
    int totalways = rightways + downways;
    return totalways;
}
int main() {
    int n,m;
    printf("enter no of rows:",n);
    scanf("%d",&n);
    printf("Enter no of columns:",m);
    scanf("%d",&m);
    //int ways = Maze2(n,m);
    printf("%d ways",Maze2(n,m));
    return 0;
}