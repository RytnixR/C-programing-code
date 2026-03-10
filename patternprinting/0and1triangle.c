#include<stdio.h>
int main()
{
    //WAP to print a 0 and 1 triangle of given size
    int n;
    printf("Enter a no. you wanted to make a 0 and 1 triangle: ");
    scanf("%d",&n);
    int i,j,a = 1;
    for(i=1;i<=n;i++){
        if(i%2!=0) a=1;
        else a = 0;
        for(j=1;j<=i;j++){
            
            printf("%d ",a);  //good code.....
            if(a==0) a = 1;
            else a = 0;
            
        }
        printf("\n");
    }
    
        
    
    return 0;
}