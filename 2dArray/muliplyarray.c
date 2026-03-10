#include<stdio.h>
int main(){
    int m;
    printf("Enter no, of rows of 1st matrix: ");
    scanf("%d",&m);
    int n;
    printf("Enter no, of column of 1st matrix: ");
    scanf("%d",&n);
    int p;
    printf("Enter no, of rows of 2nd matrix: ");
    scanf("%d",&p);
    int q;
    printf("Enter no, of column of 2nd matrix: ");
    scanf("%d",&q);
    if(n!=p){
        printf("matrices cannot be multiplied");
    }
    else{
        int A[m][n],B[p][q];
        //input of array A
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                printf("Enter A[%d][%d]:",i,j);
                scanf("%d",&A[i][j]);
            }
        }
        //input of array B
        for(int i=0;i<p;i++){
            for(int j=0;j<q;j++){
                printf("Enter B[%d][%d]:",i,j);
                scanf("%d",&B[i][j]);
            }
        }
        //Multiply
        int res[m][q];
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                res[i][j] = 0;
                for(int k=0;k<n;k++){
                    res[i][j] += A[i][k] * B[k][j];
                }
            }
        }
        //print
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                printf("%d ",res[i][j]);
            }
            printf("\n");
        }
    }



    return 0;
}