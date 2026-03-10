#pragma once
#include <iosfwd>
#include <string>

class Character {
protected:
	std::string name;
	int level;
	int hp;
	int mp;
	int str;
	int def;
	int dex;
	int spd;

public:
	Character(const std::string& nme, int lvl);

	void printStats(std::ostream &os) const;
	void printStats() const;
};