#include <stdio.h>
int main(){
    int a = 5;
    int* x = &a;
    printf("%p",a);
    printf("\n%p",&a); // address of a
    printf("\n%p",x); //address of a
    printf("\n%p",&x); // address of x
    printf("\n%d",*x); //pointing value of variable whose address in x
    printf("\n%d",a);  // value of a
    *x = 25;
    printf("\n%d",a); // value of a
    printf("\n%d",*x); // value of a

    return 0;
}