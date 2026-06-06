#include "character.h"
#include <iostream>


//character constructor: Takes in a name, role, hit points, attack bonus, damage bonus, and armor class
// then creates an object using those values.

character::character(string newName, string newRole, int newHitpoints, int newAttackBonus, int newDamageBonus, int newArmorClass){
    name = newName;
    role = newRole;
    hitPoints = newHitpoints;
    attackBonus = newAttackBonus;
    damageBonus = newDamageBonus;
    armorClass = newArmorClass;
    

}

// attack: character attacks another character
// Returns: nothing
// Parameters: otherCharacter (character) - character being attacked

void character::attack(character &otherCharacter){
    cout << name << " attacks!" << endl;
    
    // Local variables
    int d20 = ((rand() % 20) + 1);
    int attackChance = d20 + attackBonus;

    cout << "Attack roll: " << d20 << " + " << attackBonus << " = " << attackChance; 

    // If the attack chance is equal to a or greater than the other character's armor class
    // then the attack hits and the other character is damaged else the attack misses.
    // The amount of health the other character has is printed if the attack lands.
    if ((attackChance) >= otherCharacter.getArmorClass()){
        int attackRoll = ((rand() % 10) + 1);
        int attackRollAndDamage = attackRoll + damageBonus;

        cout << "---> HIT!"<< endl;
        cout << "Damage: "<< attackRoll << " + " << attackBonus << " = " << attackRollAndDamage << endl;
        
        otherCharacter.damage(attackRollAndDamage);

        cout << otherCharacter.getName() << " has " << otherCharacter.getHealth() << " hit points remaining\n" << endl;
    }
    else{
        cout << "---> MISS!\n" << endl;
    }
}
// damage: subtracts health based on an amount
// Returns: nothing
// Parameters: amount (int) - The amount of health to be subtracted
void character::damage(int amount){

    int newHealth = (hitPoints - amount);

    hitPoints = newHealth;
    // If health falls below zero, health is set to zero
    if (hitPoints <= 0) hitPoints = 0;
}

// getArmorClass: returns amount of armor points
// Returns: character armor value (int)
// Parameters: none

int character::getArmorClass(){
    return armorClass;
}

// getHealth: returns amount of hit points
// Returns: character health (int)
// Parameters: none
int character::getHealth(){
    return hitPoints;
}

// getName: returns charcter name
// Returns: character name (string)
// Parameters: none
string character::getName(){
    return name;
}

// getRole: returns character role
// Returns: character role (string)
// Parameters: none
string character::getRole(){
    return role;
}

// getRole: prints out a summary of the characters values
// Returns: none
// Parameters: ostream& - output stream
void character::print(ostream&){
    cout << "\n" << "Character summary\n" << "--------------" << endl;

    cout << name << " the " << role << endl;

    cout << "HP: " << hitPoints << endl;

    cout << "AB: " << attackBonus << endl;

    cout << "DB: " << damageBonus << endl;

    cout << "AC: " << armorClass << endl;
}

