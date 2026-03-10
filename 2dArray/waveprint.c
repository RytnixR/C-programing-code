#include<stdio.h>
int main(){
    int m;
    printf("Enter no, of rows of matrix: ");
    scanf("%d",&m);
    int n;
    printf("Enter no, of column of matrix: ");
    scanf("%d",&n);
    int A[m][n];
    //input of array A
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            printf("Enter A[%d][%d]:",i,j);
            scanf("%d",&A[i][j]);
        }
    }
    //wave print L-R-L-R.....
    printf("wave print from matrix start from Left to Right\n");
    for(int i=0;i<m;i++){
        if(i%2==0){
            for(int j=0;j<n;j++){
                printf("%d ",A[i][j]);
            }
        }
        else{
            for(int j=n-1;j>=0;j--){
                printf("%d ",A[i][j]);
            }
        
        }
        
    }
    printf("\n");
    
    //wave print U-D-U-D
    printf("wave print from matrix start from Up to Down\n");
    for(int i=0;i<m;i++){
        if(i%2==0){
            for(int j=0;j<n;j++){
                printf("%d ",A[j][i]);
            }
        }
        else{
            for(int j=n-1;j>=0;j--){
                printf("%d ",A[j][i]);
            }
        
        }
    }


    return 0;
}