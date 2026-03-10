#include<stdio.h>
int main(){
    int x;
    printf("Enter a no. to check weather it is odd or even : ");
    scanf("%d",&x);
    if (x%2==0)
    {
        printf("\n%d is a even no.",x);

    }
    else{

     printf("\n%d is a odd no.",x);

    }
    return 0;
}