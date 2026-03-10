#include<stdio.h>
int main()
{
    int arr1[2][2] = {1,2,3,4};
    //1 2
    //3 4
    int arr2[2][2] = {{4,5},{7,9}};
    //4 9
    //7 9
    int res[2][2];
    for(int i=0; i<2;i++)
    {
            for(int j=0;j<2;j++){
                res[i][j] = arr1[i][j] + arr2[i][j];
            }
    }
    for(int i=0; i<2;i++)
    {
            for(int j=0;j<2;j++){
             printf("%d ",res[i][j]);
            }
            printf("\n");
    }


    return 0;
}