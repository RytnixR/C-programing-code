#include<stdio.h>
int main()
{
    //WAP to print a blank triangle and number triangle plus reverse no. triangle
    int n;
    printf("Enter a no. of line: ");
    scanf("%d",&n);
    int i,j,k,a;
    for(i = 1;i<=n;i++){
        for(j=1;j<=n;j++){
            if((i+j)<=n){
                printf(" ");
            }
        }
        for(k=1;k<=i;k++){
            printf("%d",k);

        }
        int x=i-1;
        for(a=1;a<=i-1;a++)
        {
            printf("%d",x);
            x--;
        }
        
        printf("\n");
    }
    
        
    
    return 0;
}