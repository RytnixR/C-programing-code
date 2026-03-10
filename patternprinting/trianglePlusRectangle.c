#include<stdio.h>
int main()
{
    //WAP to print a blank triangle and star rectangle
    int n;
    printf("Enter a no. you wanted to make a tilted rectangle(rhombus): ");
    scanf("%d",&n);
    int i,j,a = 1;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if((i+j) <= n+1)
             printf("  ");

             

        } 
        for(a=1;a<=n;a++){
                printf(" * ");
             }
        
        
        printf("\n");
    
       
    }
    
        
    
    return 0;
}