#include<stdio.h>
int main(){
    char str[] ="hello there";  // size of character arry is n+1
    str[1] = 98;
    //str[1] = 'b';   // same as uper one...
    int i = 0;
    while(str[i]!='\0'){
        printf("%c",str[i]);   // i[str] == str[i] == *(str+i)
        i++;
    }



    return 0;
}