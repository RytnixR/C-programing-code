// To find the reverse of a array....
#include<stdio.h>
int main(){
    int arr[5] = {1,2,3,4,5};
    int rev[5];
    for(int i = 0 ; i<=4 ; i++){
        rev[i] = arr[4-i];
    }
    for(int i = 0 ; i<=4 ; i++){
        printf("%d ",rev[i]);
    }

    return 0;
}