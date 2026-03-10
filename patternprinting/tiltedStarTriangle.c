#include<stdio.h>
int main()
{
    //WAP to print a startriangle tilted one side
    int n;
    printf("Enter a no. you wanted to make a tilted star triangle: ");
    scanf("%d",&n);
    int i,j,a = 1;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if((i+j) <= n+1)
            {
                printf("* ");
            }
            else printf("  ");
        } 
        printf("\n");
     }
     // opposite side tilted
     for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if((i+j) >= n+1)
            {
                printf("* ");
            }
            else printf("  ");
        } 
        printf("\n");
     }
       
    
    
        
    
    return 0;
}