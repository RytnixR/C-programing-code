#include<stdio.h>
int main()
{
    //WAP to print reverse of a given number
    int n;
    printf("Enter a no. : ");
    scanf("%d",&n);
    int new = 0;
    while(n!=0){
        new = new*10 + n%10;
        n = n / 10;
        
    }
    printf("The reverse of no is %d ",new);

    return 0;
}