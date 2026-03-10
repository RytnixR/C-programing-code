#include<stdio.h>
void fun(int x[]){ // address of a first element passes bcoz all are linked...
    int temp = x[0];
    x[0] = x[1];
    x[1] = temp;
    return;
}
int main(){
    int arr[2] = {3,5};
    printf("%d %d\n",arr[0],arr[1]);
    fun(arr); // On passing arrays thorugh a function its address pass (pass by reference)
    printf("%d %d\n",arr[0],arr[1]);

    return 0;
}