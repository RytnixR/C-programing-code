#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    typedef struct date
    {
        int date;
        int month;
        int year;

    } date;
    // a-> 4/11/2004
    // b-> 5/12/2005
    date a,b;
    a.date = 4;
    a.month = 11;
    a.year = 2004;

    b.date = 5;
    b.month = 12;
    b.year = 2005;

    bool flag = true;

    if(a.year!=b.year) flag = false;
    if(a.month!=b.month) flag = false;
    if(a.date!=b.date) flag = false;

    if(flag==true) printf("The dates are equal.");
    else printf("The dates are differnt");
    

    return 0;
}