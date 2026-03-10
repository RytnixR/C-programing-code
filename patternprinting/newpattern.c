#include<stdio.h>
int main()
{
    int n;
    printf("Enter no of line: ");
    scanf("%d",&n);
    int nsp = 1, nst = n;

    for(int i=1;i<=n;i++)
    {
        for(int j = 1;j<=nst;j++)
        {
            printf("*");
        }
    for(int k=1;k<nsp;k++)
    {
        printf(" ");
    }
    for(int j = 1;j<=nst;j++)
        {
            printf("*");
        }
    printf("\n");
    nst--;
    nsp +=2;

    }


    return 0;
}