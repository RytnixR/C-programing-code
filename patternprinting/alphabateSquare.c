#include<stdio.h>
int main()
{
    //WAP to print alphabate square
    int n;
    printf("Enter a no. you wanted to make alphabate square and its triangle: ");
    scanf("%d",&n);
    int i,j,k,a=1;
    for(i = 1;i<=n;i++)
    {
            for(j=65;j<65+n;j++)
            {
              
            printf("%c ",j);
                
                }
            
            
             
        printf("\n");
    }
    //type 2 alphabate triangle
     for(i = 1;i<=n;i++)
    {
            for(j=65;j<65+i;j++)
            {
              
            printf("%c ",j);
                
                }
            
            
             
        printf("\n");
    }
    //type 3 continous counting right triangle
     for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%d ",a);
            a++;
        }
        printf("\n");
    }
        
    
    return 0;
}