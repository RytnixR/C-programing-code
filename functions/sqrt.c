#include<stdio.h>
#include<math.h>
int main(){
    int a;
    printf("Enter a no.: ");
    scanf("%d",&a);
    int root = sqrt(a);  //square root function
    printf("The square root is: %d",root);
    int q = pow(2,6);  // power function
    printf("\n%d",q);

    return 0;
}