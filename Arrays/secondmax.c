//  *** To find the second largest no.....***
#include<stdio.h>
#include<limits.h>
int main(){
    int arr[6] = {1,4,89,34,66,89};
    int max = arr[0];
    int smax = arr[0];
    for(int i=1;i<=5;i++){
        if(max<arr[i]){
            smax = max;
            max = arr[i];
        }
        else if (smax<arr[i] && max!=arr[i])
        {
            smax = arr[i];
        }
        
    }
    printf("%d",max);
    // max = INT_MIN;
    printf("\n%d",smax);

    return 0;
}