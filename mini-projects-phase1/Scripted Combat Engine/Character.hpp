#pragma once
#include <iosfwd>
#include <string>

class Character {
private:
    std::string name;
    int level{};
	int maxHP{};
	int currHP{};
	int maxMP{};
	int currMP{};
	int str{};
	int def{};
	int dex{};
	int state{};
	int shield{};
	bool alive{};

public:
	Character(const std::string& nme, int lvl);
	
	//get methods
    const std::string& getName() const;
	int getcurrHP() const;
	int getmaxHP() const;
	int getcurrMP() const;
	int getmaxMP() const;
	int getstr() const;
	int getdef() const;
	int getdex() const;
	int getlevel() const;
	int getalive() const;
	int getstate() const;
	int getshield() const;
    //set methods
    void setcurrHP(int x);
    void setmaxHP(int x);
    void setcurrMP(int x);
	void setmaxMP(int x);
	void setstr(int x);
	void setdef(int x);
	void setdex(int x);
	void setlvl(int x);
	void setstate(int x);
	void setshield(int x);
	void dead();
	//other functionalities
	void levelup(int lvl);
};