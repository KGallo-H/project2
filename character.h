#pragma once
#include <string>
#include <iostream>

using namespace std;

class character {
private:
    string name;
    string role;
    int hitPoints;
    int attackBonus;
    int damageBonus;
    int armorClass;

public: 

    
    character(string, string, int, int, int, int);

    void attack(character &otherCharacter);

    void damage(int amount);

    int getHealth();

    int getArmorClass();

    string getName();

    string getRole();

    void print(ostream&);
    

};