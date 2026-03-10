#pragma once
#include <string>
#include <vector>

void entertoContinue();

void printDeck(const std::vector<int> &deck);

int startGameMenu(int play, double cash);

double askStartCash();

bool initializeRound(std::vector<int> &deck, double &cash, std::vector<int> &player, std::vector<int> &dealer);

void printInitialTable(double &cash, int p1, int p2);

void printTableThree(double &cash, int d1, int d2, int d3, int p1, int p2);

double bet(double &cash);

void printTableThree(double &cash, double &betting, int d1, int d2, int d3, int p1, int p2);

void callRound(std::vector<int> &deck, double &cash, std::vector<int> &player, std::vector<int> &dealer);
