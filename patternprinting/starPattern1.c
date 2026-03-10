#include<stdio.h>
int main()
{
    //WAP to print number square
    int n;
    printf("Enter a no. you wanted to make a right angle triangle: ");
    scanf("%d",&n);
    int i,j;
    for(i = 1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("* ");
        }
        printf("\n");
    }
    for(i = n;i>=0;i--){
        for(j=1;j<=i;j++){
            printf("* ");
            
        }
        printf("\n");
    }
        
    
    return 0;
}