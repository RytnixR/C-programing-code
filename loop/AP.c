#include<stdio.h>
int main()
{
    int n;   // Given AP is 1 3 5 7 9.....
    printf("Enter the nth term you wanted your AP to be extended: ");
    scanf("%d",&n);
    printf("Your AP is : ");
    for(int i = 1; i <= n; i++)
    {
        printf("%d ",2*i-1);
    }


    return 0;
}