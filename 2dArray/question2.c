//Given a matrix having 0-1 only,find the row with the maximum number of 1's.
#include<stdio.h>
int main()
{
    int arr[3][4] = {1,0,1,1,0,1,0,1,1,0,0,1};
    int rowm;
    int times = 0;
    for(int i=0; i<3;i++)
    {   int count = 0;
            for(int j=0;j<4;j++){
               if(arr[i][j]==1){
                count++;
               }
            if(count>times){
                times = count;
                rowm = i;
            }
            }
    }
    printf("row %d have max no. of 1's and that is %d",rowm,times);

    


    return 0;
}