#include<stdio.h>
#include<string.h>
int main(){
    char str[] ="hello there, I am Rajeev";
    // printf("%s",str);
    puts(str);  // same as upper one
    char new[40];
    //scanf("%s",new);  //only first word is consider so we us gets()
    gets(new);   // entire sentence is input
    printf("Your input is -> %s",new);


    return 0;
}