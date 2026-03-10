#include<stdio.h>
#include<string.h>
int main(){
    typedef struct cricketer
    {
        char firstname[20];
        char lastname[20];
        int age;                  
        float avrg;
        int noOfMAtchs;
    } cricketer;

    cricketer arr[2];
    
    for(int i=0;i<2;i++){
        printf("Enter name of crickter :");
        scanf("%s",arr[i].firstname);
        scanf("%s",arr[i].lastname);
        printf("Enter his age :");
        scanf("%d",&arr[i].age);
        printf("Enter no. of matches :");
        scanf("%d",&arr[i].noOfMAtchs);
        printf("Enter Average of crickter :");
        scanf("%f",&arr[i].avrg);
        

    }
    for(int i=0;i<2;i++){
        printf("\n%s %s\n",arr[i].firstname,arr[i].lastname);
        printf("Age : %d\n",arr[i].age);
        printf("No. of Matches Played : %d\n",arr[i].noOfMAtchs);
        printf("Average : %f\n",arr[i].avrg);
        
        

    }
    


    return 0;
}