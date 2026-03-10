#include<stdio.h>  //GCD or HCF code using functions
int min(int a , int b){
    if(a<b) return a;
    else return b;
}
int gcd(int a , int b){
    int hcf;
    for (int i = min(a,b); i>=1;i--){   //great thinking bcoz of break statement
            if(a%i==0 && b%i==0){ // and function to check both condition
                hcf = i;
                break;
            }
    }
}
int main(){
    int a;
    printf("Enter 1st no: ");
    scanf("%d",&a);
    int b;
    printf("Enter 2nd no: ");
    scanf("%d",&b);
    int hcf = gcd(a,b);
    printf("The HCF/GCD of %d and %d is : %d",a,b,hcf);

}