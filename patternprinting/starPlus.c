#include<stdio.h>
int main()
{
    //WAP to print a plus of star of given size
    int n;
    printf("Enter a no. you wanted to make a star plus: ");
    scanf("%d",&n);
    int i,j;
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(j==n/2+1 || i == n/2+1){
                printf("* ");

            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
    
        
    
    return 0;
}