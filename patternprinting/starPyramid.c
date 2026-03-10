#include<stdio.h>
int main(){
    //WAP to print a pyramid of star...

    int n;
    printf("Enter the no. of line: ");
    scanf("%d",&n);
    for(int i = 1;i <= n; i++){
        for(int k = 1;k<=n-i;k++){ // for spaces
            printf(" ");
        }
        for(int j = 1;j <= 2*i-1; j++){
            printf("*");
        }
        printf("\n");
    }




    return 0;
}