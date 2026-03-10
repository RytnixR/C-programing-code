#include <stdio.h>
int main(){
    int i = 2, j = 3, k,l; //BODMAS Bracket > Off > Divide/Multiply >Addition/Subtraction
    float a,b;
    k = i / j * j; // In multiply or divide we approach from left to right
    l = j / i * i; // here (j / i) * i {phele divide aaya left to right rule k according}
    a = i / j * j;
    b =  j / i * i; //int float char these are data type %d and %f is formate specifier
    printf("%d %d %f %f",k,l,a,b);

    return 0;


}