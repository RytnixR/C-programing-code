#include<stdio.h>
int main(){
    int a;
    printf("Enter a: ");
    scanf("%d",&a);
    int b;
    printf("Enter b: ");
    scanf("%d",&b);
    // int temp;
    // temp = a;
    // a = b;
    // b = temp;

    // Alternate method
    
    a = a + b;
    b = a - b;
    a = a - b;
    printf("The value of a after swap is %d\n",a);
    printf("The value of b after swap is %d\n",b);


    return 0;
}