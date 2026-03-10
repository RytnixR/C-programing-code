#include<stdio.h>
#include<string.h>
int main(){
struct book
{
    char name[50];
    int noOfPage;
    float price;
} a,b;

a.noOfPage = 150;
a.price = 459.999;
strcpy(a.name,"Secret seven");

b.noOfPage = 200;
b.price = 433.33;
strcpy(b.name,"Famoous five");

printf("%s\n",a.name);
printf("%d\n",a.noOfPage);
printf("%f\n",a.price);

printf("%s\n",b.name);
printf("%d\n",b.noOfPage);
printf("%f\n",b.price);



return 0;
}