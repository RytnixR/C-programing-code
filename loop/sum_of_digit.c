#include<stdio.h>
int main()
{
    //WAP to print sum of digit of a given number
    int n;
    printf("Enter a no. : ");
    scanf("%d",&n);
    int sum = 0;
    while(n!=0){
        sum = sum + (n%10);
        n = n / 10;
        
    }
    printf("The sum of digit is %d ",sum);

    return 0;
}