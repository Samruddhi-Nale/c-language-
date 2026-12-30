#include<stdio.h>
int main() {
    int sume=0,sumo=0,n;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter elements of array:");
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n; i++){
        if(i%2==0)  sume += arr[i];
        else sumo += arr[i];
    }
    int d=sume-sumo;
    printf("Difference %d",d);
    return 0;
}