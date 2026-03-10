#include<stdio.h>
int main()
{
    //WAP to print number triangle
    int n;
    printf("Enter a no. you wanted to make a right angle triangle: ");
    scanf("%d",&n);
    int i,j,k;
    for(i = 1;i<=n;i++)
    {
            for(j=i;j<=i;j++)
            {
                for(k = 1;k<=2*j-1;k++){
                    if(k%2==0){
                        continue; //skip krne k liye
                    }
                    else{
            printf("%d ",k);
                }
                }
            
            }
             
        printf("\n");
    }
    
        
    
    return 0;
}