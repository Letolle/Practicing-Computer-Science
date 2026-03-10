#include "Character.hpp"
#include <string>

Character::Character(const std::string& nme, int lvl)
  : name(nme),
    level(lvl),
    maxHP(lvl*10),
    currHP(lvl*10),
    maxMP(lvl*5),
    currMP(lvl*5),
    str(5 + (lvl-1)*3),
    def(5 + (lvl-1)*3),
    dex(5 + (lvl-1)*3),
    state(0),
    shield(0),
    alive(true)
{}

//get methods
const std::string &Character::getName() const { return name;}
int Character::getcurrHP() const { return currHP;}
int Character::getmaxHP() const { return maxHP;}
int Character::getcurrMP() const { return currMP;}
int Character::getmaxMP() const { return maxMP;}
int Character::getstr() const { return str;}
int Character::getdef() const { return def;}
int Character::getdex() const { return dex;}
int Character::getlevel() const { return level;}
int Character::getalive() const { return alive;}
int Character::getstate() const { return state;}
int Character::getshield() const {return shield;}
//set methods
void Character::setmaxHP(int x){maxHP = x;}
void Character::setcurrHP(int x){currHP = x;}
void Character::setmaxMP(int x){maxMP = x;}
void Character::setcurrMP(int x){currMP = x;}
void Character::setstr(int x){str = x;}
void Character::setdef(int x){def = x;}
void Character::setdex(int x){dex = x;}
void Character::setlvl(int x){level = x;}
void Character::setstate(int x){state = x;}
void Character::setshield(int x){shield = x;}
void Character::dead(){alive = false; maxHP = 0;}
//other functionalities
void Character::levelup(int lvl){
    setlvl(getlevel()+lvl);
    setstr(getstr()+lvl*3);
    setdex(getdex()+lvl*3);
    setdef(getdef()+lvl*3);
}