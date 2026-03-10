#include<stdio.h>
int main()
{
    int n;   // Given AP is 4 7 10 13 16.....
    printf("Enter the nth term you wanted your AP to be extended: ");
    scanf("%d",&n);
    printf("Your AP is : ");
    for(int i = 1; i <= n; i++)
    {
        printf("%d ",3*i+1);
    }




    return 0;
}