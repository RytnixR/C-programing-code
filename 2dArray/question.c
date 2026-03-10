//write a program to store roll no. of given student with marks 
# include<stdio.h>
int main(){
    int r,c;
    printf("Enter no. of student : ");
    scanf("%d",&r);
    printf("Enter no. of subject : ");
    scanf("%d",&c);
    int arr[r][c];
    for(int i=0; i<r;i++)
    {
        for(int j=0;j<c;j++)
            {
                printf("Enter marks of %d student of subject %d : ",i+1,j+1);
                scanf("%d",&arr[i][j]);
            }
    }
    printf("Given matrix denotes marks of %d student ,of %d subject.\n",r,c);
    for(int i=0; i<r;i++)
    {
            for(int j=0;j<c;j++){
             printf("%d ",arr[i][j]);
            }
            printf("\n");
    }
      



    return 0;
}