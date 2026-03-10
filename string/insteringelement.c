#include<stdio.h>
#include<string.h>
int main(){
    char str[20] = "colege";
    printf("%s\n",str);
    // 2nd index oe 'l'...
    for(int i =5;i>=2;i--){
        str[i+1] = str[i];
    }
    str[2] = 'l';
    printf("%s",str);

    return 0;
}