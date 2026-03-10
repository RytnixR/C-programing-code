// print 1 to n^2 in a square matrix in spiral way
#include<stdio.h>
int main(){
    int m;
    printf("Enter order of square matrix: ");
    scanf("%d",&m);
    int n = m;
    int A[m][n];
    int count = 1;
    int tne = m*n;
    int minr = 0;
    int minc = 0;
    int maxr = m-1;
    int maxc = n-1;
    while(count<=tne){
        //print the minimum row
        for(int j=minc;j<=maxc && count<=tne;j++){
            A[minr][j] = count;
            count++;
        }
        minr++;
        //print the maximum column
        for(int i=minr;i<=maxr && count<=tne;i++){
            A[i][maxc] = count;
            count++;
        }
        maxc--;
        //print the maximum row
        for(int j=maxc;j>=minc && count<=tne;j--){
            A[maxr][j] = count;
            count++;
        }
        maxr--;
        //print the minimum column
        for(int i=maxr;i>=minr && count<=tne;i--){
            A[i][minc] = count;
            count++;
        }
        minc++;
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }



    return 0;
}