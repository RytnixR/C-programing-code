#include<stdio.h>
int main()
{
    //WAP to print number and alphabate triangle
    int n;
    printf("Enter a no. you wanted to make a right angle triangle with alphabate and no.: ");
    scanf("%d",&n);
    int i,j,k;
    for(i = 1;i<=n;i++)
    {
            if(i%2==0)
            {
                for(j=65;j<65+i;j++)
            {
              
            printf("%c ",j);
                
                }
            }
            else{
                for(k=1;k<=i;k++){
                    printf("%d ",k);
                }
            }
            
             
        printf("\n");
    }
    
        
    
    return 0;
}