#include<stdio.h>
int main()
{
    //WAP to print number square
    int n;
    printf("Enter a no. you wanted to make a number square: ");
    scanf("%d",&n);
    for(int i = 1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%d",j);
        }
        printf("\n");
    }
    
        
    
    return 0;
}