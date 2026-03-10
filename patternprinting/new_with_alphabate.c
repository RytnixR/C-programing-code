#include<stdio.h>
int main()
{
    int n;
    printf("Enter no of line: ");
    scanf("%d",&n);
    int nsp = 1, nst = n;

    for(int i=1;i<=n;i++)
    {   int a=1;
        for(int j = 1;j<=nst;j++)
        {
            printf("%d",j);
            a++;
        }
    for(int k=1;k<nsp;k++)
    {
        printf(" ");
        a++;
    }
    for(int j = n+1;j<=nst+n;j++)
        {
            printf("%d",a);
            a++;
          
        }
        
    printf("\n");
    nst--;
    nsp +=2;
    

    }


    return 0;
}