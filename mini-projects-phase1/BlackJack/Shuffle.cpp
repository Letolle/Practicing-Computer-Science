#include "Shuffle.hpp"
#include <iostream>
#include <string>
#include <vector>
#include <random>

void FYshuffle(std::vector<int> &deck){
    std::cout << "Shuffling deck...\n";
    std::cout << "**************************************************\n\n";
    
    static std::random_device rd;
    static std::mt19937 rng(rd());
    
    for (size_t i = deck.size()-1; i> 0; --i){
        std::uniform_int_distribution<size_t> dist(0,i);
        size_t j = dist(rng);
        std::swap(deck[i], deck[j]);
    }
}

void injectOrder_Deck(std::vector<int> &deck){
    std::cout << "Creating Deck of 52...\n";
    std::cout << "**************************************************\n\n";
    
    int suits[4] = {0,20,40,60}; //1~13: spade, 21~33: diamond, 41~53: hearts, 61~73: clubs
    int ranks[13] = {1,2,3,4,5,6,7,8,9,10,11,12,13};
    for (auto suit: suits)
    {   for (auto rank: ranks)
        {   deck.push_back(suit + rank);}
    }
}

char translateRank(int card){
    int rank =0;
    if (card < 14){rank = card -  0;}
    else if (card < 34){rank = card - 20;}
    else if (card < 54){rank = card - 40;}
    else{rank = card - 60;}
    
    switch(rank){
        case 1: return 'A';
        case 2: return '2';
        case 3: return '3';
        case 4: return '4';
        case 5: return '5';
        case 6: return '6';
        case 7: return '7';
        case 8: return '8';
        case 9: return '9';
        case 10:return 'X';
        case 11:return 'J';
        case 12:return 'Q';
        case 13:return 'K';
        default: break;
    }
    return '?';
}

std::string translateSuit(int card){
    if (card < 14){//spade
        return "♠";
    }
    else if (card < 34){//diamond
        return "♦";
    }
    else if (card < 54){//hearts
        return "♥";
    }
    else{//clubs
        return "♣";
    }
    
    return "?";
}

int deal(std::vector<int> &deck){
    int dealt;
    std::cout << "Dealing card...\n";
    dealt = deck.back();
    deck.pop_back();
    return dealt;
}