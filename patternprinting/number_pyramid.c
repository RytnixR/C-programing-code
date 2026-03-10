#include<stdio.h>
int main()
{
    //WAP to print a blank triangle and number pyramid
    int n;
    printf("Enter a no. of line: ");
    scanf("%d",&n);
    int i,j,a,k = 1;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if((i+j) <= n+1)
             printf(" ");

             

        } 
        for(a=1;a<=k;a++){
                printf("%d",a);
             }
        k = k + 2;
        
        printf("\n");
    
       
    }
    
        
    
    return 0;
}