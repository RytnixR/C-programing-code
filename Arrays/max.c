#include<stdio.h>
#include<limits.h>
int main(){
    int arr[6] = {1,4,34,66,43,33};
    int max = arr[0];
    for(int i=1;i<=5;i++){
        if(max<=arr[i]){
            max = arr[i];
        }
    }
    printf("%d",max);
    max = INT_MIN;
    printf("\n%d",max);

    return 0;
}