#include<stdio.h>
int main()
{
    //WAP to print a cross star of given size
    int n;
    printf("Enter a no. you wanted to make a cross star: ");
    scanf("%d",&n);
    int i,j;
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(j == i || i + j == n + 1)
            {
                printf("* ");   //good code....

            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
    
        
    
    return 0;
}