#include <iostream>
#include <stdlib.h>
#include <time.h>
#include "character.h" // includes 

using namespace std;

// ----------------------------------------------
// Khalid Weeks
// Project 2
//
// This file contains the main function where a user inputs values for two characters and the program simulates combat between 
// the two characters
// ----------------------------------------------

int main(){
    // Local variables 
    string c1Name; // First character name

    string c1Role;  // First character role

    int c1HitPoints; // First character health

    int c1AttackBonus; // First character attack bonus

    int c1DamageBonus; // First charcter damage bonus

    int c1ArmorClass; // First character armor class


    string c2Name;  // Second character name

    string c2Role;  // Second character role

    int c2HitPoints;  // Second character health

    int c2AttackBonus; // Second character attack bonus

    int c2DamageBonus; // Second charcter damage bonus

    int c2ArmorClass; // Second character armor class



    srand(time(NULL)); // seeds the time

    
    // Asks for the values for the first character and creates a character object with them.
    // Then prints out summary of the character information
    cout << "\n" << "First character's name?" << endl;
    cin >> c1Name;

    cout << "\n" << c1Name << "'s role?" << endl;
    cin >> c1Role;

    cout << "\n" << c1Name << " the " << c1Role << "'s"<< " hit points?" << endl;
    cin >> c1HitPoints;

    cout << "\n" << c1Name << " the " << c1Role << "'s"<< " attack bonus?" << endl;
    cin >> c1AttackBonus;

    cout << "\n" << c1Name << " the " << c1Role << "'s"<< " damage bonus?" << endl;
    cin >> c1DamageBonus;

    cout << "\n" << c1Name << " the " << c1Role << "'s"<< " armor class?" << endl;
    cin >> c1ArmorClass;

    character c1(c1Name, c1Role, c1HitPoints, c1AttackBonus, c1DamageBonus, c1ArmorClass);
    c1.print(cout);

    // Asks for the values for the second character and creates a character object with them.
    // Then prints out summary of the character information
    cout << "\n" << "Second character's name?" << endl;
    cin >> c2Name;

    cout << "\n" << c2Name << "'s role?" << endl;
    cin >> c2Role;

    cout << "\n" << c2Name << " the " << c2Role << "'s"<< " hit points?" << endl;
    cin >> c2HitPoints;

    cout << "\n" << c2Name << " the " << c2Role << "'s"<< " attack bonus?" << endl;
    cin >> c2AttackBonus;

    cout << "\n" << c2Name << " the " << c2Role << "'s"<< " damage bonus?" << endl;
    cin >> c2DamageBonus;

    cout << "\n" << c2Name << " the " << c2Role << "'s"<< " armor class?" << endl;
    cin >> c2ArmorClass;

    character c2(c2Name, c2Role, c2HitPoints, c2AttackBonus, c2DamageBonus, c2ArmorClass);
    c2.print(cout);

    
    cout << "\nSimulated combat:" << endl;

    // This while loop runs until either character runs out of health. 
    // Both characters attacks as long as they have health.
    // The loop ends and prints who won once a character's hit points hit zero.
    while(true){

        if(c1.getHealth() != 0) c1.attack(c2);

        if(c2.getHealth() != 0) c2.attack(c1);
        
        if((c1.getHealth() == 0) ){
            cout << c2.getName() << " wins!" << endl;
            break;
        }
        else if (c2.getHealth() == 0){
            cout << c1.getName() << " wins!" << endl;
            break;
        };

        
    }

    
    

}