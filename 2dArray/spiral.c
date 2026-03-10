#include<stdio.h>
int main(){
    int m;
    printf("Enter no. of rows of matrix: ");
    scanf("%d",&m);
    int n;
    printf("Enter no. of column of matrix: ");
    scanf("%d",&n);
    int A[m][n];
    //input of array A
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            printf("Enter A[%d][%d]:",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    int count = 0;
    int tne = m*n;
    int minr = 0;
    int minc = 0;
    int maxr = m-1;
    int maxc = n-1;
    while(count<tne){
        //print the minimum row
        for(int j=minc;j<=maxc && count<tne;j++){
            printf("%d ",A[minr][j]);
            count++;
        }
        minr++;
        //print the maximum column
        for(int i=minr;i<=maxr && count<tne;i++){
            printf("%d ",A[i][maxc]);
            count++;
        }
        maxc--;
        //print the maximum row
        for(int j=maxc;j>=minc && count<tne;j--){
            printf("%d ",A[maxr][j]);
            count++;
        }
        maxr--;
        //print the minimum column
        for(int i=maxr;i>=minr && count<tne;i--){
            printf("%d ",A[i][minc]);
            count++;
        }
        minc++;
    }



    return 0;
}