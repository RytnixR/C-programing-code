#include<stdio.h>
int main(){
    char ch = '#'; 
    printf("%c",ch);
    printf("\n%c",65);
    char x = 'A';
    printf("\n%d",x);
    printf("\n%c",x);
    int i ;
    for(i = 0; i <= 254 ;i++){
        printf("\n%c      %d",i,i);
    }
   


    /* ASCII values 
    A = 65                  a = 97
    B = 66                  b = 98
    C = 67                  c = 99


    short -> -32768 to 32767    ( 2 bytes = 16 bits ) 2^n = 2^16
    int ->     ( 4 bytes = 32 bits ) 2^32             
    long ->   ( 8 bytes = 64 bits ) 2^64
    long long ->
    char ->   ( 1 bytes = 8 bits ) 2^8 numbers = 256 numbers
    float gives 6 decimal digit no.
    */
    return 0;
}