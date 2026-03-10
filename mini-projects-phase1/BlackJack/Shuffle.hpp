#pragma once
#include <string>
#include <vector>

void FYshuffle(std::vector<int> &deck);

void injectOrder_Deck(std::vector<int> &deck);

char translateRank(int card);

std::string translateSuit(int card);

int deal(std::vector<int> &deck);