#include<stdio.h>
int main()
{
    //WAP to print abc pyramid with reverse abcd to....
    int n,k;
    printf("Enter the no. of line: ");
    scanf("%d",&n);
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1 ; j <= n-i ; j++) //for spaces
        {
            printf(" ");
        }
        for(k = 65; k < 65+i; k++) //type casting
        {
            printf("%c",k);
        }
        int x=64+i-1;
        for(int a=1;a<=i-1;a++)
        {
            printf("%c",x);
            x--;
        }
        printf("\n");

    }



    return 0;
}