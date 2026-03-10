#include "Character.hpp"
#include <iostream>

Character::Character(const std::string& nme, int lvl)
	: name(nme),
	  level(lvl),
	  hp(20 + (lvl-1)*10),
	  mp(10 + (lvl-1)*5),
	  str(5),
	  def(5),
	  dex(5),
	  spd(5)
{}

void Character::printStats(std::ostream& os) const {
	os << "\nNAME: " << name <<"   | LVL : " << level << "\n";
	os << "------"<<"-------------";
	for (char ch : name) {std::cout<<"-";}
	os << "\nH P: " << hp;
	os << "\nM P: " << mp;
	os << "\nSTR: " << str;
	os << "\nDEF: " << def;
	os << "\nDEX: " << dex;
	os << "\nSPD: " << spd;
	os << "\n------"<<"-------------";
	for (char ch : name) {os<<"-";}
	os << '\n';
}

void Character::printStats() const{
    printStats(std::cout);
}