#include<stdio.h>
int stair( int n)
{
    if (n<=2) return n;
    int totalways = stair(n-1) + stair(n-2);
    return totalways;
}
int main(){
    int n;
    printf("Enter number of stair: ");
    scanf("%d",&n);
    int ways = stair(n);
    printf("No. of ways are %d",ways);

    return 0;
}