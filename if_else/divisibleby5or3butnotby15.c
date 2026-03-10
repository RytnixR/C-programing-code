#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n%3==0 || n%5==0){
        if(n%15!=0){
            printf("The no. is divisible by 3 or 5 but not by 15");
        }
        else{
            printf("The no. is divisible by 15");
        }
    }else{
        printf("The no. is not divisible by 3 or 5.");
        
        // => && ( and ) has more priority then || ( or )
    }
    return 0;
}