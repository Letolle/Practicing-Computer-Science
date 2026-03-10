#include "Skills.hpp"
#include <random>
#include <iostream>
//random engine
std::random_device ran;
std::mt19937 rd(ran());
std::uniform_int_distribution<int> dist(0,101);

//take victim, then attacker
int Skills::attack(Character& atk, Character& vic){
    int damage;
    //calculate hit chance
    int hitchance = static_cast<int>(atk.getdex()*10 + (dist(rd)) - vic.getdex()*2.2);
    //calculate atk damage
    int rawDamage = static_cast<int>(atk.getstr()*0.8 + atk.getdex()*0.2 - vic.getdef()*0.3); 
    damage = rawDamage - vic.getshield(); //take the shield out 
    
    //print for hitting/missing
    if (hitchance <= dist(rd)){
        damage = -1; //code to print miss
    }
    
    vic.setcurrHP(vic.getcurrHP()-damage);
    //reset block if hit
    vic.setshield(0);
    return damage;
}

int Skills::heal(Character& atk){
    int healT;
    //randomized heal factor
    int heal = atk.getdex()*1 + 0.3*dist(rd);
    //if heal goes over max health
    if (atk.getcurrHP()+heal>atk.getmaxHP()){
        int bfHeal = atk.getcurrHP();
        atk.setcurrHP(atk.getmaxHP());//set to max hp
        healT = atk.getmaxHP()-bfHeal;
    }
    //else heal is not over max health
    else{
        atk.setcurrHP(atk.getcurrHP()+heal);
        healT = heal;
    }
    atk.setcurrMP(atk.getcurrMP()-1);
    //reset shield if choose to heal
    if (atk.getshield()>0){atk.setshield(0);}
    
    return healT;
}

void Skills::block(Character &atk){
    atk.setshield(atk.getdef()*2);
    //need to call method from turn class 
}

//checks for poison each turn
int Skills::poison(Character& vic){
    int cure;
    if (vic.getstate()>1)
    {   vic.setcurrHP(vic.getcurrHP()-2);
        vic.setstate(vic.getstate()-1);
        cure = 0;
    }
    else if (vic.getstate()==1)
    {   vic.setcurrHP(vic.getcurrHP()-2);
        vic.setstate(0);
        cure = 1;
    }
    else
    {   cure = 2;
    }
    return cure;
}

