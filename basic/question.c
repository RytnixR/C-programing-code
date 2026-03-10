#include <stdio.h>
int main()
{
    int x1,x2,x3,y1,y2,y3;
    printf("Enter first x cordinate: ");
    scanf("%d",&x1);
    printf("Enter second x cordinate: ");
    scanf("%d",&x2);
    printf("Enter third x cordinate: ");
    scanf("%d",&x3);
    printf("Enter first y cordinate: ");
    scanf("%d",&y1);
     printf("Enter second y cordinate: ");
    scanf("%d",&y2);
     printf("Enter third y cordinate: ");
    scanf("%d",&y3);
    int m1 = (y2-y1)/(x2-x1);
    int m2 = (y3-y2)/(x3-x2);
    if(m1==m2){
        printf("Given three point are collinear ( lie in a straight line )");
    }
    else{
        printf("Given three point are not collinear ( not lie in a straight line )");
    }
    return 0;
}