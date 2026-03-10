#include<stdio.h>
int main()
{
    //WAP to print the factorial of given number
    int n;
    printf("Enter a no. to find its factorial : ");
    scanf("%d",&n);
    int fact = 1,i = 1;
    while(i<=n){
        fact = fact * i;
        i++;
    }
    printf("The factorial of %d is %d",n,fact);
    
    return 0;
}