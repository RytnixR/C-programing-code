#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n%2==0)
        printf("Even no.");
    else
        printf("Odd no.");
        // ternary operator 
        // exp1 ? exp2 : exp3
        //for example we can write uper same code like given below
        // n%2==0 ? printf("even number") : printf("odd number") ; 

    return 0;
}