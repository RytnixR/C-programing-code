#include <stdio.h>
#include <string.h>
int main()
{
    typedef struct pokemon
    {
        int hp;
        int attack;
        char name[20];
        char tier;
    } pokemon;
    typedef struct legendaryPokemon
    {
        pokemon normal;
        char ability[10];
    } legendaryPokemon;

    legendaryPokemon mewtoo = {50, 100, "Mewtoo", 'A', "Pressure"}; // same as wrinting below five line but need to be in sequence
    
    // strcpy(mewtoo.normal.name,"Mewtoo");
    // strcpy(mewtoo.ability,"Pressure");
    // mewtoo.normal.attack = 100;
    // mewtoo.normal.hp = 50;
    // mewtoo.normal.tier = 'A';

    legendaryPokemon balbasaur;
    balbasaur = mewtoo; // features of structure ......// also deep copy is created
    strcpy(balbasaur.ability, "Fire Balls");
    strcpy(balbasaur.normal.name, "Balbasaur");

    printf("%s\n", balbasaur.normal.name);
    printf("Attack : %d\n", balbasaur.normal.attack);
    printf("HP : %d\n", balbasaur.normal.hp);
    printf("Tier : %c\n", balbasaur.normal.tier);
    printf("Ability : %s\n", balbasaur.ability);

    printf("%s\n", mewtoo.normal.name);
    printf("Attack : %d\n", mewtoo.normal.attack);
    printf("HP : %d\n", mewtoo.normal.hp);
    printf("Tier : %c\n", mewtoo.normal.tier);
    printf("Ability : %s\n", mewtoo.ability);

    // structure are pass by value....

    // (*p).hp = 70;  is same as p->hp = 70
    return 0;
}