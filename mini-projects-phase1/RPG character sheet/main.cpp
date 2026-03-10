#include "Player.hpp"
#include "Stage.hpp"
#include <iostream>
#include <optional>
#include <string>
#include <limits>
#include <memory>

//Functionalities
bool enterToContinue() {
    std::cout << "\nPress enter to continue...\n";
    std::string dummy;
    if (!std::getline(std::cin >> std::ws, dummy)) {
        return false; // EOF => caller should quit
    }
    return true;
}

int main()
{
	bool closeGame = false;

	while (!closeGame) {
		std::cout << "Create Your Character? [Y/N]\n";
		std::string input;
		if(!(std::cin >> input)) {          // EOF or stream error
            std::cout << "Invalid Error";
            closeGame = true;
            break;                       // or closeGame = true; break;
        }
		if (input == "Y") {
			break;
		}
		else if(input == "N") {
			std::string input;
			std::cout << "\nClose game? ['cancel' to stay open]";
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
			getline(std::cin, input);
			
			if (input == "cancel") {continue;}
			else {closeGame = true;}
		}
		else {
			std::cout << "\nLet's try that again...";
			if (!enterToContinue()) { closeGame = true;}
			continue;
		}
	}
	if (closeGame){std::cout << "\nThankyou for playing!"; exit(0);}
	
	//create user pointer
	std::unique_ptr<Player> user;
	std::cout << "Enter your character name: \n";
	std::string Name;
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
	getline(std::cin, Name,'\n');
			
	//initialize user pointer to Player class
	user = std::make_unique<Player>(Name, 1);
	user -> printStats();
	if (!enterToContinue()) { closeGame = true; /* break/return */ }

	//Start Menu Screen Here:
	int stage = 0; //Home
	while(!closeGame) { 
		stage = printStage(stage, *user); //user is a pointer
        
        //close game option is home leads here
		if (stage ==4) {
			std::string input;
			std::cout << "\nClose game? ['cancel' to stay open]";
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
			getline(std::cin, input);
			
			if (input == "cancel") {continue;}
			else {closeGame = true;}
		}
		else {break;}
	}
	
	
    std::cout << "\nThankyou for playing!";
	return 0;
}