#include<stdio.h>
int main(){
    char arr[5] = {'a','s','d','f'};
    printf("%c\n",arr[2]);
    char ch = 'A';
    int x = (int)ch; //typecasting...
    printf("%d\n",x);
    printf("%d\n",ch);
    printf("%c\n",ch);
    
      // Important ASCI value'
      //    A -> 65
      //    a -> 97
      //    0 -> 48
      //    9 -> 57


    return 0;
}