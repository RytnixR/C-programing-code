#include<stdio.h>
typedef int* int_pointer;
int main(){
    int x = 5,y = 7;
    // int* a = &x,b = &y;   ->  int* x and int y
    int_pointer a = &x,b = &y; //  -> bcoz of typedef int* x and int* y
    printf("%p\n",a);
    printf("%p",b);

    return 0;
}