#include<stdio.h>
#include<limits.h>
int main(){
    int arr[7] = {7,4,5,8,9,2,1};
    int n=7;
    printf("Unsorted array : ");
    for(int i= 0;i<n;i++){
        printf("%d ",arr[i]);
    }
    //selection sort
    for(int i = 0 ; i<n-1;i++){
        int min = INT_MAX;
        int minidx = -1;
        for(int j =i;j<=n-1;j++){
            if(min>arr[j]){
                min = arr[j];
                minidx = j;
            }
        }
        int temp = arr[minidx];
        arr[minidx] = arr[i];
        arr[i] = temp;
    }
    
    printf("\nsorted array : ");
    for(int i= 0;i<n;i++){
        printf("%d ",arr[i]);
    }
    // Time complexity           space complexity
    /*
    Best case   o(n^2)              o(1)
    Worst case  o(n^2)              o(1)
    avg. case   o(n^2)              o(1)
    selection sort is not stable 2 2'
    */

    return 0;
}