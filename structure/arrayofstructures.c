#include<stdio.h>
#include<string.h>
int main(){
    typedef struct pokemon
    {
        int hp;
        int attack;
        char tier;
        char name[15];
    } pokemon ;
    
    pokemon arr[3]; // taking 3 input ....we can take more input if we want

    arr[0].attack = 150;
    arr[0].hp = 80;
    arr[0].tier = 'G';
    strcpy(arr[0].name,"Mewto");

    arr[1].attack = 130;
    arr[1].hp = 50;
    arr[1].tier = 'S';
    strcpy(arr[1].name,"Chalizard");

    arr[2].attack = 100;
    arr[2].hp = 80;
    arr[2].tier = 'A';
    strcpy(arr[2].name,"Pikachu");

    for(int i=0;i<3;i++){
        printf("%s\n",arr[i].name);
        printf("Attack : %d\n",arr[i].attack);
        printf("Hp : %d\n",arr[i].hp);
        printf("Tier : %c\n",arr[i].tier);

    }

    
    return 0;
}