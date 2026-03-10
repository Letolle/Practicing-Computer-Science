#include "Character.hpp"
#include "Turn.hpp"
#include <iostream>
#include <memory>
#include <string>

void printStatus(Character& user, Character& enemy){
    std::cout << "Your  HP: " << user.getcurrHP() << "/" << user.getmaxHP() << "\n";
    std::cout << "Your  MP: " << user.getcurrMP() << "/" << user.getmaxMP() << "\n";
    std::cout << "Enemy HP: " << enemy.getcurrHP() << "/" << enemy.getmaxHP() << "\n";
    std::cout << "Enemy MP: " << enemy.getcurrMP() << "/" << enemy.getmaxMP() << "\n";
    std::cout << "You actions: " << "| 1: attack | 2: heal | 3: block |\n";
}

int main()
{
    std::string name = "Josh";  
    //create user pointer
    std::unique_ptr<Character> userp = std::make_unique<Character>(name, 1);
    
    std::string enemyName = "Orc";
    //create enemy pointer
    std::unique_ptr<Character> enemyp = std::make_unique<Character>(enemyName, 1);
    
    std::cout<<"Commence battle...\n";
    std::cout<<"You are fighting... a " << enemyp -> getName() << "!\n";
    printStatus(*userp,*enemyp);
    
    //scene 1
    while (true){
        //chracter cycle
        int input;
        std::cin >> input;
        int result = turn(*userp,*enemyp,input);
        switch(result){
            case 0: //user died
                std::cout <<"You are dead!\n";
                exit(0);
            case 1: //enemy died
                std::cout << "You defeated the Enemy!\n";
                goto exit_loop;
            default: //both alive
                turn(*enemyp,*userp,logicEnemy(*enemyp));
                printStatus(*userp,*enemyp);
                break; //breaks swtich to another loop
        }
        
    }
    exit_loop:
    (*userp).levelup(2);
    
    //reset pointer to new enemy
    enemyp = nullptr;
    enemyName = "Werewolf";
    enemyp = std::make_unique<Character>(enemyName, 4);
    
    std::cout<<"Commence battle...\n";
    std::cout<<"You are fighting... a " << enemyp -> getName() << "!\n";
    
    //scene 2
    while (true){
        //chracter cycle
        int input;
        std::cin >> input;
        int result = turn(*userp,*enemyp,input);
        switch(result){
            case 0: //user died
                std::cout <<"You are dead!\n";
                exit(0);
            case 1: //enemy died
                std::cout << "You defeated the Enemy!\n";
                goto exit_loop;
            default: //both alive
                printStatus(*userp,*enemyp);
                break; //breaks swtich to another loop
        }
    }
    exit_loop2:
    return 0;
}