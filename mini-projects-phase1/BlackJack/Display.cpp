#include "Display.hpp"
#include "Shuffle.hpp"
#include <iostream>
#include <string>
#include <vector>
#include <limits>

void entertoContinue(){
    std::string input;
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
	std::getline(std::cin,input);
}

void printDeck(const std::vector<int> &deck){
    for (auto card: deck)
	{	std::cout << card << " ";
	}
}

int startGameMenu(int play, double cash) {
	int input;
	while(play!=9){
	    if (play == 0) //first time playing
	    {
            std::cout << "Welcome to Hoje's BlackJack.\n";
            std::cout << "Enter 1 to Start Game | or 4 to Exit\n";
		    std::cin >> input;
	    }
	    else if (play == 1) //replaying from broke
	    {
	        std::cout <<"Enter 1 to Reset and play again | or 4 to Exit\n";
	        std::cin >> input;
	    }
	    else //replaying with cash
	    {
	        std::cout <<"You are not done yet! remaing cash left: " << cash << "\n";
	        std::cout <<"Enter 1 to Play again | or 4 to Exit\n";
	        std::cin >> input;
	    }
	    
        if (input==1){return play;} //retain current play code
        else if (input ==4){return 9;} //return exit code 9
        else{std::cout<<"Invalid input. Try Again.\n";}
        
	}
    return play;
}

double askStartCash(){
    double cash = 0;
        while(cash < 100.0){
            std::cout<<"How much money would you like to start with? (minimum $100)\n";
            std::cin >> cash;
            if (cash<100){
                std::cout << "Not Enough starting cash. Try again.\n";
                continue;
            }
            else{
                std::cout << "\nLoading Game...\n";
                break;
            }
        }
        return cash;
}

void printInitialTable(double &cash, int d1, int d2, int p1, int p2){
    char dealer_rank1 = translateRank(d1);
    std::string dealer_suit1 = translateSuit(d1);
    char dealer_rank2 = translateRank(d2);
    std::string dealer_suit2 = translateSuit(d2);
    char player_rank1 = translateRank(p1);
    char player_rank2 = translateRank(p2);
    std::string player_suit1 = translateSuit(p1);
    std::string player_suit2 = translateSuit(p2);
    
    std::cout << "                 _________________________________________\n";
    std::cout << "              .-'                                         '-.\n";
    std::cout << "            .'                                               '.\n";
    std::cout << "           /                                                   \\\n";
    std::cout << "          |                     BLACKJACK                       |\n";
    std::cout << "          |                                                     |\n";
    std::cout << "          |                        Dealer                       |\n";
    // Dealer cards (3)
    std::cout << "          |            ┌─────┐   ┌─────┐                        |\n";
    std::cout << "          |            │" << dealer_rank1 << "    │   │" << '?' << "    │                       |\n";
    std::cout << "          |            │  " << dealer_suit1 << "  │   │  " << '?' << "  │                       |\n";
    std::cout << "          |            │    " << dealer_rank1 << "│   │    " << '?' << "│                       |\n";
    std::cout << "          |            └─────┘   └─────┘                        |\n";
    std::cout << "          |                                                     |\n";
    std::cout << "          |                                                     |\n";
    // Player cards
    std::cout << "          |                ┌─────┐   ┌─────┐                    |\n";
    std::cout << "          |                │"<<player_rank1<<"    │   │"<<player_rank2<<"    │                    |\n";
    std::cout << "          |                │  "<<player_suit1<<"  │   │  "<<player_suit2<<"  │                    |\n";
    std::cout << "          |                │    "<<player_rank1<<"│   │    "<<player_rank2<<"│                    |\n";
    std::cout << "          |                └─────┘   └─────┘                    |\n";
    std::cout << "          |                        Player                       |\n";
    std::cout << "          |                      Cash: $ "<<cash<<"                    |\n";
    std::cout << "           \\                                                   /\n";
    std::cout << "            '.                                               .'\n";
    std::cout << "              '-._________________________________________.-'\n";
}

void printTableThree(double &cash, double &betting, int d1, int d2, int d3, int p1, int p2){
    std::string bet = "";
    if(betting ==0){
        bet = "None";
    }
    else{
        double size = betting;
        int digits = 3;
        while(size > 10){
            size = size / 10;
            digits++;
        }
        std::string betmoney = std::to_string(betting);
        bet = betmoney.substr(0,digits);
    }
    char dealer_rank1 = translateRank(d1);
    char dealer_rank2 = translateRank(d2);
    std::string dealer_suit1 = translateSuit(d1);
    std::string dealer_suit2 = translateSuit(d2);
    std::string dealer_suit3 = translateSuit(d3);
    char dealer_rank3 = translateRank(d3);
    char player_rank1 = translateRank(p1);
    char player_rank2 = translateRank(p2);
    std::string player_suit1 = translateSuit(p1);
    std::string player_suit2 = translateSuit(p2);

        
    std::cout << "                 _________________________________________________\n";
    std::cout << "              .-'                                                 '-.\n";
    std::cout << "            .'                                                     '.\n";
    std::cout << "           /                                                         \\\n";
    std::cout << "          |                        BLACKJACK                          |\n";
    std::cout << "          |                                                           |\n";
    std::cout << "          |                          Dealer                           |\n";
    
    // Dealer cards (3)
    std::cout << "          |            ┌─────┐   ┌─────┐   ┌─────┐                    |\n";
    std::cout << "          |            │" << dealer_rank1 << "    │   │" << dealer_rank2 << "    │   │" << dealer_rank3 << "    │                    |\n";
    std::cout << "          |            │  " << dealer_suit1 << "  │   │  " << dealer_suit2 << "  │   │  " << dealer_suit3 << "  │                    |\n";
    std::cout << "          |            │    " << dealer_rank1 << "│   │    " << dealer_rank2 << "│   │    " << dealer_rank3 << "│                    |\n";
    std::cout << "          |            └─────┘   └─────┘   └─────┘                    |\n";
    
    std::cout << "          |                                                           |\n";
    std::cout << "          |                                                           |\n";
    
    // Player cards (2)
    std::cout << "          |                ┌─────┐   ┌─────┐                          |\n";
    std::cout << "          |                │" << player_rank1 << "    │   │" << player_rank2 << "    │                          |\n";
    std::cout << "          |                │  " << player_suit1 << "  │   │  " << player_suit2 << "  │                          |\n";
    std::cout << "          |                │    " << player_rank1 << "│   │    " << player_rank2 << "│                          |\n";
    std::cout << "          |                └─────┘   └─────┘                          |\n";
    
    std::cout << "          |                          Player                           |\n";
    std::cout << "          |                        Cash: $ " << cash << "                         |\n";
    std::cout << "           \\                       Bet: $ " << bet <<"                       /\n";
    std::cout << "            '.                                                     .'\n";
    std::cout << "              '-._______________________________________________ .-'\n";
}

double bet(double &cash){
    std::cout << "Would you like to bet now?\n";
    std::cout << "1: Yes | 2: No |\n";
    int input;
    std::cin  >> input;
    while (input == 1){
        int betting;
        std::cout<<"How much would you like to bet? Current cash: " << cash << '\n';
        std::cin >> betting;
        if (betting > cash){
            std::cout << "You cannot bet more than what you have!\n";
            continue;
        }
        else if (betting < 1){
            std::cout << "You gotta bet at least $1!\n"
            cotninue;
        }
        else{
            std::cout <<"Betting " << betting << "...\n";
            cash = cash - betting;
            return betting;   
        }
    }
    return 0;
}

int resultCalc(std::vector<int> &hand){
    int sum = 0;
    //77: Blackjack, 99:bust
    for (int card : player){
        sum = sum + card;
        if (sum > 21){
            std::cout << "Bust!\n";
            return 0;
        }
    }
    if(sum == 21){
        std::cout << "Blackjack!\n";
        return 77;
    }
    return sum;
}

bool compareResult

bool initializeRound(std::vector<int> &deck, double &cash, std::vector<int> &player, std::vector<int> &dealer){
    deck.pop_back();
    //first card
    player.push_back(deal(deck));
    //second card
    player.push_back(deal(deck));
    
    //dealer two cards
    dealer.push_back(deal(deck));
    dealer.push_back(deal(deck));
    printInitialTable(cash,  dealer.at(0), dealer.at(1), player.at(0),  player.at(1));
    if (21 == resultCalc(player){
        return false;
    }
    return true; // continue
}

bool callRound(std::vector<int> &deck, double &cash, std::vector<int> &player, std::vector<int> &dealer){
    double betting = bet(cash);
    
    if(betting == 0){
        if (resultCalc(dealer)) 
    }
    else{
        if (resultCalc(dealer) < 16){
            dealer.push_back(deal(deck));
            printTableThree(cash, betting, dealer.at(0), dealer.at(1), dealer.at(2), player.at(0), player.at(1));
        }
        else{
            printTableThree(cash, betting, dealer.at(0), dealer.at(1), player.at(0), player.at(1));
        }
    }
}
