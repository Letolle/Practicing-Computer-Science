#pragma once
#include "Character.hpp"
#include "Skills.hpp"
#include <iostream>

class Turn {
public:
	static int turn(Character& P, Character& E, int action);
	static int enemyTurn(Character& P, Character& E, int action);
};

//Paramenters: character 1, 2, action
int turn(Character& P, Character& E, int action) {
	switch(action) {
	case 1: 
	{   int dmg = Skills::attack(P,E);
		if (dmg>=0){
		    std::cout << P.getName() << " attacked " << E.getName() << " for " << dmg << " damage!\n";
		}
		else{ // missed
		    std::cout << P.getName() << " missed...\n";
		}
		break;
	    }
	case 2: 
	{   int heal = Skills::heal(P);
		std::cout << P.getName() << " healed " << heal << " HP\n";
		break;
	    }
	case 3:
	{   Skills::block(P);
        std::cout << P.getName() << "is blocking the next attack...\n";
		break;
	    }
	}
	//check for poison
	int cured = Skills::poison(E);
    if (cured == 0)// still poisoned
    {   std::cout << E.getName() << " took -2 damage from poison!\n";
    }
    else if (cured == 1) // last turn of poison
    {   std::cout << E.getName() << " took -2 damage from poison!\n";
        std::cout << E.getName() << " had been cured from poison.\n";
    }
    
	//Check if character is dead
	if (P.getcurrHP()<=0) {
		return 0; //the turn returns value 0 when player is dead
	}
	else if(E.getcurrHP()<=0) {
		return 1; //defeated, end of scenario.
	}
	else {
		return 2; //loop next turn
	}
}
//enemy action logic - call if player and enemy is alive
int logicEnemy (Character& E) {
    int logic = 3;
    //poison -> low health -> high health
    if (E.getstate()>0)
    {    logic = 1;
    }
    else if (E.getcurrHP() < 5)
    {   logic = 2;
    }
    else if(E.getcurrHP() < 10)
    {   logic = 3;
    }
    else
    {   logic = 1;
    }
    return logic;
}