#pragma once
#include <limits>
#include <iostream>

//Stage
int printStage(int stage, const Player& current) {
	int nextStage = 0;
	switch(stage) {
	case 0: //Home
		std::cout << "|-" << "-------------------------------------------" << "-|\n";
		std::cout << "| " << "This is Home.                              " << " |\n";
		std::cout << "| " << "You may choose to what to do next here.    " << " |\n";
		std::cout << "|-" << "-------------------------------------------" << "-|\n";
		std::cout << "| " << "What would you like to do?                 " << " |\n";
		std::cout << "| " << "|         |           |         |          " << " |\n";
		std::cout << "| " << "| 1: Rest | 2: Combat | 3: Shop |  4: Quit " << " |\n";
		std::cout << "|-" << "-------------------------------------------" << "-|\n";
		//Standard Recovery Mechanism for stage input
		if(!(std::cin >> nextStage)) {
            if (std::cin.eof()) return 4;   // quit on EOF
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
			nextStage = 0;
			break;
		}
		break;
	case 1: //Combat - WIP
		break;
	case 2: //Rest - WIP
		break;
	case 3: //Shop - WIP
		break;
	default:
		break;
	}

	return nextStage;
}
