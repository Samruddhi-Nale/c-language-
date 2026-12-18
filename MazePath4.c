#include<stdio.h>
int Maze(int cr, int cc, int er, int ec){
    int rightways = 0;
    int downways = 0;
    if(cr == er && cc == ec)    return 1;
    if(cr == er){       //only rightways call
        rightways += Maze(cr,cc+1,er,ec);
    }
    if(cc == ec){       //only downw wards
        downways += Maze(cr+1,cc,er,ec);
    }
    if(cr<er && cc<ec){
        rightways += Maze(cr,cc+1,er,ec);
        downways += Maze(cr+1,cc,er,ec);
    }
    int totalways = rightways + downways;
    return totalways;
}
int main() {
    int n,m;
    printf("enter no of rows of maze:",n);
    scanf("%d",&n);
    printf("Enter no of columns of maze:",m);
    scanf("%d",&m);
    int ways = Maze(1,1,n,m);
    printf("%d ways",ways);
    return 0;
}