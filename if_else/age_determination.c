#include <stdio.h>
int main()
{
    int a;
    printf("Enter 1st person age : ");
    scanf("%d",&a);
    int b;
    printf("Enter 2nd person age : ");
    scanf("%d",&b);
    int c;
    printf("Enter 3rd person age : ");
    scanf("%d",&c);
    if(a<b && a<c){
        printf("first person is youngest");
    }
    if(b<c && b<a){
        printf("second person is youngest");
    }
    if(c<a && c<b){
        printf("third person is youngest");
    }

    return 0;
}