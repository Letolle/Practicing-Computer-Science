#include "Shuffle.hpp"
#include "Display.hpp"
#include <vector>
#include <limits>
#include <ctime>


int main(){
    /*play code: 0: first time | 1: replaying 0 cash | 2: replaying with cash | 9: exit desired*/
    int play = 0;
    double cash = 0;
    
    while(play != 9){
        play = startGameMenu(play, cash);
        if(play == 9){break;}
        if(play != 2){cash = askStartCash();}
        
        //initialize Games (inject deck, shuffle, display text ui)
        std::vector<int> deck;
        std::vector<int> pHand;
        std::vector<int> dHand;
        injectOrder_Deck(deck);
        FYshuffle(deck);
        if (initializeRound(deck, cash, pHand, dHand)){
            callRound(deck, cash, pHand, dHand);//bet round
        }
        else{
            cash = cash + 50;
            std::cout << "You won 50 bucks!\n";
        }
    }
    return 0;
}