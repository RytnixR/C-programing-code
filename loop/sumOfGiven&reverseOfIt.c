#include<stdio.h>
int main()
{
    //WAP to print the sum of given no. and reverse of a given number
    int n;
    printf("Enter a no. : ");
    scanf("%d",&n);
    int x = n;
    int new = 0;
    while(n!=0){
        new = new*10 + n%10;
        n = n / 10;
        
    }
    printf("The sum of no. and its reverse is %d ",new+x);

    return 0;
}