#include<stdio.h>
int main(){
    int arr[5] = {5,3,4,2,1};
    int n=5;
    for(int i= 0;i<n;i++){
        printf("%d ",arr[i]);
    }
    //bubble sort
    for(int i = 0;i<n-1;i++){
        for(int j =0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    printf("\n");
    for(int i= 0;i<n;i++){
        printf("%d ",arr[i]);
    }
    // Time complexity           space complexity
    /*
    Best case   o(n)                o(1)
    Worst case  o(n^2)              o(1)
    avg. case   o(n^2)              o(1)
    bubble sort is stable 2 2' always be in sequence
    */

    return 0;
}