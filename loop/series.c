#include<stdio.h>
#include<math.h>
int main()
{
    //WAP to print the sum of given series 1-2+3-4+5-6......upto n
    int n;
    printf("Enter a no. till you want expand the sum of series : ");
    scanf("%d",&n);
    int sum = 0;
    if(n%2==0)
    {
        sum = -n/2;
    
    }
    else{

        sum = -n/2 + n;
    }
    printf("the sum of series 1-2+3-4+5-6.... is %d",sum);

    return 0;
}