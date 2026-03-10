#include<stdio.h>
#include<limits.h>
int main(){
    int arr[7] = {7,4,5,8,9,2,1};
    int n=7;
    printf("Unsorted array : ");
    for(int i= 0;i<n;i++){
        printf("%d ",arr[i]);
    }
    //Insertion sort
    for(int i = 0;i<=n-1;i++){
        int j =i;
        while(j>=1 && arr[j]<arr[j-1]){
            int temp = arr[j];
            arr[j] = arr[j-1];
            arr[j-1] = temp;
            j--; 
        }
    }
    
    
    printf("\nsorted array : ");
    for(int i= 0;i<n;i++){
        printf("%d ",arr[i]);
    }
    // Time complexity           space complexity
    /*
    Best case   o(n)                o(1)
    Worst case  o(n^2)              o(1)
    avg. case   o(n^2)              o(1)
    Insertion sort is stable
    */

    return 0;
}