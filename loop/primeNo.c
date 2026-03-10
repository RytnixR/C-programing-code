#include<stdio.h>
int main()
{
    int n;
    printf("Enter the no. you want to check weather it is a prime or not: ");
    scanf("%d",&n);
    if(n==1){
        printf("niether composite not prime");
    }
    else
    {
        int count = 0;
         for(int i = 2; i < n; i++)
         {
            if(n%i==0){
                count++;
                break;
            }


         }
        if (count==0)
        {
           printf("%d is a prime no.",n);
        }
        else {
            printf("%d is a composite no.",n);
        }
    }

    return 0;
}