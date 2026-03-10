#include<stdio.h>
int main()
{
    //WAP to count digit of a given number
    int n;
    printf("Enter a no. : ");
    scanf("%d",&n);
    int count = 0;
    while(n!=0){
        n = n / 10;
        count++;
    }
    printf("the no of digit are %d",count);

    return 0;
}