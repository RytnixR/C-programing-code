#include<stdio.h>
int main()
{
    //WAP to print the nTH fibonacci number or fibonacci series
    // 1 1 2 3 5 8 13 21 34......
    int n,b = 1;
    printf("Enter the nth term of fabonacci series to find its value : ");
    scanf("%d",&n);
    if(n<3){
        printf("The value of %dth term is %d",n,b);
    }
    else
    {
        int i=3,a = 1,c;
        while(i<=n){
            c = a + b;
            a = b;
            b = c;
            i++;


        }
        printf("The value of %dth term is %d",n,c);
    }
    return 0;
}