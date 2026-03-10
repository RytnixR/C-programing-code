#include<stdio.h>
int main()
{
    printf("Enter your marks: ");
    int x;
    scanf("%d",&x);
    if(x>90){
        printf("A grade");
    }
    else if(x>80){
         printf("B grade");
    }
     else if(x>60){
         printf("C grade");
    }
     else if(x>50){
         printf("D grade");
    }
     else if(x>40){
         printf("E grade");
    }
    else{
        printf("F grade");
    }


    return 0;
}