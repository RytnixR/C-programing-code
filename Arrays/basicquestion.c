#include<stdio.h>
int main(){
    int n;
    printf("Enter number of student: ");
    scanf("%d",&n);
    int marks[n];
    for(int i=0;i<=n-1;i++){ // for entering numbers of students
        int a = i+1;
        printf("student%d number: ",a);
        scanf("%d",&marks[i]);

    }
    for(int i=0;i<=n-1;i++){ // for output
        if(marks[i]<35){
            printf("student%d has number less than 35.\n",i+1);
            
        }
    
    }//Array has continous memory allocation
    

    return 0;
}