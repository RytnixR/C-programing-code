#include<stdio.h>
int main()
{
    int n;   // Given AP is 1 2 4 8 16 32.....
    printf("Enter the nth term you wanted your AP to be extended: ");
    scanf("%d",&n);
    printf("Your AP is : ");
    int a = 1;
    for(int i = 1; i <= n; i++)
    {
        printf("%d ",a);
        a = a * 2;
    }




    return 0;
}