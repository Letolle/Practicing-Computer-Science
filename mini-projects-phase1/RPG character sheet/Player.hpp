#pragma once
#include "Character.hpp"

class Player: public Character {
private:
	int xp;
	int point;
	int skillpoint;
	
public:
    Player (const std::string& NME, int lvl);
    void printStats(std::ostream& os) const;
    void printStats() const;
    void levelUp(int n);
    void addXP(int expe);
    void usePoints();
};