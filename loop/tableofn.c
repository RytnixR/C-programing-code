#include<stdio.h>
int main()
{
    int n;
    printf("Enter no. of which table you want : ");
    scanf("%d",&n);
    for(int i = 1; i <= 10; i++){
        printf("%d * %d = %d\n",n,i,i*n);
    }


    return 0;
}