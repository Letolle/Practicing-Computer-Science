#include "Player.hpp"
#include <iostream>
#include <limits>

Player::Player(const std::string& NME, int lvl)
	:   Character(NME, lvl),
	    xp(0),
	    point((lvl-1)*3),
	    skillpoint(0)
{}

void Player::printStats(std::ostream& os) const {
	os << "\nNAME: " << name <<"   | LVL : " << level << "\n";
	os << "------"<<"-------------";
	for (char ch : name) {std::cout<<"-";}
	os << "\nH P: " << hp;
	os << "\nM P: " << mp;
	os << "\nSTR: " << str;
	os << "\nDEF: " << def;
	os << "\nDEX: " << dex;
	os << "\nSPD: " << spd;
	os << "\n\ncurrent points: " << point;
	os << "\n------"<<"-------------";
	for (char ch : name) {os<<"-";}
	os << '\n';
}

void Player::printStats() const{
    printStats(std::cout);
}


void Player::levelUp(int n) {
	int oldlevel = level;
	level = level + n;

	//Skill points every 5 levels
	const int lvGained = (level/5) -(oldlevel/5);
	skillpoint += lvGained*3;

	int addHp = 10*n;
	int addMp = 5*n;
	int addPoint = 3*n;

	hp = hp + addHp;
	mp = mp + addMp;
	point = point + addPoint;

	std::cout << "\nYou Leveled UP!!\n";
	printStats();
	std::cout << "\n(+" << addHp << " HP, +" << addMp << " MP, +" << addPoint << " points)\n";
}

void Player::addXP(int expe) {
	std::cout << "You acquired: " << expe << "xp!\n";
	xp = xp + expe;
	if (xp >= 100) {
		int N = (xp) / 100;
		xp = (xp) - (N*100);

		levelUp(N);
	}
}

void Player::usePoints() {
	while (point > 0) {
	    std::cout << "You have " << point <<" points left.\n";
		std::cout << "\nChoose which attribute to enhance:\n";
		std::cout << "1: str | 2: def | 3: dex | 4: spd\n";

		int i{};
		if(!(std::cin >> i)) {
			if (std::cin.eof()) {break;}
            std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
			std::cout << "Invalid, try again.\n";
			continue;
		}

		switch (i) {
		case 1: str++; --point; std::cout << "You chose: strength!\n";
			break;
		case 2: def++; --point; std::cout << "You chose: defense!\n";
			break;
		case 3: dex++; --point; std::cout << "You chose: dexterity!\n";
			break;
		case 4: spd++; --point; std::cout << "You chose: speed!\n";
			break;
		default: std::cout << "You didn't choose any\n";
			break;
		}
		std::cout << "(Enter 'N' to stop using point)\n";
		char c;
		std::cin >> c;
		if (c == 'N') {
			break;
		}
		else {
			continue;
		}
	}
	std::cout << "You don't have any points left...\n";
}