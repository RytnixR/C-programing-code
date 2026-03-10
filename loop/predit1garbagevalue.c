#include<stdio.h>
int main()
{
    int j;
    while(j<=10){
        printf("\n%d ",j);
        j++;
    }
    printf("\n%d garbage value of j ",j);

     // question 1
    int a = 4,b,c;
    b = --a;
    c = a--;
    printf("\n%d%d%d",a,b,c);

    // question 2
    int y = 3,z;
    int x = 4;
    z = x-- -y;
    printf("\n%d%d%d",x,y,z);


    // question 3
    int n = 4;
    y = 0;  
    while (n>=0)
    {
        n--;
        y++;
        if(n==y){
            continue;
        }else
     {   printf("\n%d%d",n,y);
    }
    }
    return 0;
}