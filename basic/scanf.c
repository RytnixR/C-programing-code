#include<stdio.h>
int main(){
    int a,b;
    printf("enter dividend : ");
    scanf("%d",&a);
    printf("enter divisor : ");
    scanf("%d",&b);
    int q = a/b;
    int r = a - b*q; // divisor * quotient + remainder = dividend
    printf("The remainder when %d is divided by %d is : %d",a,b,r);
    //alternative method
    int R = a % b; //modulo operator
    printf("\nThe remainder when %d is divided by %d is : %d",a,b,R);
    
    return  0;
    
}