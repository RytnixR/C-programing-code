#include<stdio.h>
#include<string.h>
int main(){
    char *str = "hehheehhehee";  // read only ....
    int x = strlen(str);
    printf("%d\n",x);  // doest not include '\o'
    char s1[7] ="rajeev";
    char s2[7];
    strcpy(s2,s1);  // deep copy
    printf("%s",s2);
    char a[15] = "Rajeev ";
    char b[] = "Khanduri";
    strcat(a,b);
    printf("\n%s\n",a);




    return 0;
}