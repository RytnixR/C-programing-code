#include<stdio.h>
int main()
{
    //WAP to print a Square outline of star of given size
    int n;
    printf("Enter a no. you wanted to make a square outline of star: ");
    scanf("%d",&n);
    int i,j;
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(j == 1 || i == 1 || j == n || i == n){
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