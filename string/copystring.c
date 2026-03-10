#include<stdio.h>
#include<string.h>
int main(){
    char s1[] = "Hey whatsup";
    char *s2 = s1;
    s1[0] = 'w';
    // printf("%s",s2);
    puts(s2);  // s2 is shallow copy...

    return 0;
}